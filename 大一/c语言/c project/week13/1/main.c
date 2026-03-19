#include "matlab.h"
#include <stdio.h>

int main() {
    struct Matrix mat1 = CreateMatrix(3, 3);
    DestroyMatrix(&mat1);
    return 0;
}
