#ifndef _MATLAB_H_
#define _MATLAB_H_
#include<stdlib.h>

struct Matrix {
    int row, col;
    float *dat;
};

struct Matrix CreateMatrix(int row, int col);

struct Matrix CreateMatrixIdentity(int row, int col);

void DestroyMatrix(struct Matrix *mat);

float *MatrixAt(int row, int col, struct Matrix mat);

unsigned int GetTotalMemoryUsedByMatrix();

#endif 
