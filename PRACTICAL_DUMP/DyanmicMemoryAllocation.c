#include <stdio.h>
int main()
{
   int *p1=(int*)malloc(3*sizeof(int));
   int *p2=(int*)calloc(3*sizeof(int)); 
   printf("\nEnter 3 elements for malloc\n");
   p2 =(int*)realloc(p2, 5*sizeof(int));
   p2[3]=40;p2[4]=50;
   printf("\nAfter realloc :%d %d \n", p2[3], p2[4]);
   free(p1);
   free(p2);
   p1=NULL;
   p2=NULL;
   return 0;
}