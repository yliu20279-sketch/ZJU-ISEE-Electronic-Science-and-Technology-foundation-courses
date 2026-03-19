#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *inputFile, *outputFile;
    int numCount;
    double sum = 0.0, num;

    inputFile = fopen(argv[1], "rb");

    outputFile = fopen(argv[2], "wb");

    if (inputFile == NULL || outputFile == NULL) {
        printf("can't open file\n");
        exit(0);
    }

    fread(&numCount, sizeof(int), 1, inputFile);

    for (int i = 0; i < numCount; i++) {
        fread(&num, sizeof(double), 1, inputFile);
        sum += num;
    }

    fwrite(&sum, sizeof(double), 1, outputFile);

    fclose(inputFile);
    fclose(outputFile);

    return 0;
}