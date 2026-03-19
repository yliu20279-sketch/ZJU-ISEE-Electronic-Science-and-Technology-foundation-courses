#include<stdio.h>

struct st{ 
  int len; 
  char *str;
} *p;
struct  st *p=null;
p=&st;

int main( )
{ 
  
   printf("%d %d ", p,str);
   (*p)->str++;
   printf("%d %d",p,str);
  
   return 0;
}

