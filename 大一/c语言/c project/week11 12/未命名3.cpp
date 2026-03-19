#include <stdio.h>
#include <stdlib.h>

int Count = 0, Capacity = 0;
void select(int** a, int option, int value);
int  inputArray(int** a);
void printArray(int* a);
void insert(int** a, int value);
void d_elete(int** a, int value);

int main()
{
    int* a = NULL;
    int option, value;

    if(inputArray(&a))
        return 0;
	
    printf("[1] Insert\n");
    printf("[2] Delete\n");
    printf("[Other option] End\n");
    while (1) {
        scanf("%d", &option);
        if (option < 1 || option > 2)
            break;
        scanf("%d", &value);
        select(&a, option, value);
    }
    printf("Thanks.");
    free(a);

    return 0;
}

void select(int** a, int option, int value)
{
    switch (option) {
    case 1:
        insert(a, value);
        printArray(*a);
        break;
    case 2:
        d_elete(a, value);
        printArray(*a);
        break;
    }
}

void printArray(int* a)
{
    int i;
    for (i = 0; i < Count; i++)
        printf(i == 0 ? "%d" : " %d", a[i]);
    printf("\n");
}

/* 请在这里填写答案 */


int  inputArray(int** a)
{
	int i;
	scanf("%d",&Count);
	if((*a=(int*)malloc(2*Count*sizeof(int)))==NULL){
		printf("Memory allocation failed.\n");
		return -1;
	}
	for(i=0;i<Count;i++){
		scanf("%d",*a+i);
	}
	Capacity=2*Count;
	return 0;
}
void insert(int** a, int value)
{
	int*s;
	if(Count==Capacity){
		if((s=(int*)realloc(*a,2*Capacity*sizeof(int)))!=NULL){
			*a=s;
			Capacity*=2;
		}else{
			printf("Memory allocation failed.\n");
		}
	}
	int i,j;
	for(i=0;*(*a+i)<value&&i<Count;i++);
	for(j=Count-1;j>=i;j--){
		*(*a+j+1)=*(*a+j);
	}
	*(*a+i)=value;
	Count++;
	printf("Count: %d, Capacity: %d\n", Count, Capacity);
}
void d_elete(int** a, int value)
{
	int i,j;
	for(i=0;i<Count&&*(*a+i)!=value;i++);
	if(i==Count){
		printf("This element does not exist.\n");
	}else{
		for(j=i;j<Count;j++){
			*(*a+j)=*(*a+j+1);
		}
		Count--;
	}
	
}
