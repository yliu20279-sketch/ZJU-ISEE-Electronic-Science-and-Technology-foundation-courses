#include<stdio.h>
#include<string.h> 
#include"matlab.h"
static unsigned int totalMemory = 0;

struct Matrix CreateMatrix(int row, int col) {
    struct Matrix mat;
    if (row == 0 || col == 0) {
        mat.row = 0;
        mat.col = 0;
        mat.dat = NULL;
    } else {
        mat.row = row;
        mat.col = col;
        mat.dat = (float *)calloc(row * col ,sizeof(float));
        totalMemory += row * col * sizeof(float);
    }
    return mat;
}

struct Matrix CreateMatrixIdentity(int row, int col) {
    struct Matrix mat = CreateMatrix(row, col);
    int i;
    if (row != col) {
        free(mat.dat);
        mat.dat = NULL;
    } else {
        for ( i = 0; i < row; ++i) {
            mat.dat[i * col + i] = 1.0;
        }
    }
    return mat;
}

void DestroyMatrix(struct Matrix *mat) {
    if (mat && mat->dat) {
        totalMemory -= mat->row * mat->col * sizeof(float);
        free(mat->dat);
        mat->dat = NULL;
    }
}

float *MatrixAt(int row, int col, struct Matrix mat) {
    if (row >= 0 && row < mat.row && col >= 0 && col < mat.col) {
        return &mat.dat[col * mat.row + row];
    }
    return NULL;
}

unsigned int GetTotalMemoryUsedByMatrix() {
    return totalMemory;
}
