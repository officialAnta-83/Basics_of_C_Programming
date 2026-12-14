#include <stdio.h>
void main()
{
    int a[10],*p,i,s=0;
    p=&a[0];
    for(i=0;i<10;i++)
    {
        printf("Enter value: ");
        scanf("%d",p);
        s+=*p;
        p++;
    }
    printf("\nThe outputs\n");
    p=&a[9];
    for(i=0;i<10;i++)
    {
        printf("%d+",*p--);
    }
    printf("\b=%d",s);
}