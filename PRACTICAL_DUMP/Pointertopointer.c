#include <stdio.h>
int main()
{
   int val =50;
   int *ptr = &val;
   int **pptr = &ptr;
   printf("\nValue  : %d\n",val);
   printf("\nUsing single pointer : %d\n",*ptr); 
   printf("\nUsing double pointer : %d\n",**pptr); 
   return 0;
} 