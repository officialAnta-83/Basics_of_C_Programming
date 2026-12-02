#include <stdio.h>
int fib(int m)
{
    if(m==1||m==2)
    {
        return 1;
    }
    else
    {
        return fib(m-1)+fib(m-2);
    }
}  
void main()
{
    int i, n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("0");
    for(i=1; i<=n; i++)
    {
        printf("\n%d ", fib(i));
    }
}
