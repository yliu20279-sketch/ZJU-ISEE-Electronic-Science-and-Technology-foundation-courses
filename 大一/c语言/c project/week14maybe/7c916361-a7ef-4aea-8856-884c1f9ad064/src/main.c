#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    int letter = 0, digit = 0, other = 0;
    char ch;


    if ((fp = fopen(argv[1], "r")) == NULL) {
        exit(0);
    }


    while ((ch = fgetc(fp)) != EOF) {
        if (ch>='a'&&ch<='z'||ch>='A'&&ch<+'Z') { 
            letter++;
        } else if (ch>='1'&&ch<='9') { 
            digit++;
        } else { 
            other++;
        }
    }

 
    printf("letter = %d, digit = %d, other = %d\n", letter, digit, other);


    fclose(fp);
    return 0;
}