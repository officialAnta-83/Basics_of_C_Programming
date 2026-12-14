#include <stdio.h>
void main()
{
    int a[10], *p, i,max,min;
    p=&a[0];
    for(i=0;i<10;i++)
    {
        printf("Enter value: ");
        scanf("%d",p);
        p++;
    }
    p=&a[0];    
    max=*p;
    min=*p;
    for(i=0;i<10;i++)
    {
        if(*p>max)
            max=*p;
        if(*p<min)
            min=*p;
        p++;
    }
    printf("Maximum value is: %d\n", max);
    printf("Minimum value is: %d\n", min);
   
}