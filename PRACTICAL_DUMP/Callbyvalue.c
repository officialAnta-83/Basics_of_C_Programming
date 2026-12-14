#include <stdio.h>
void swapValue(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("Inside swapValues function: a = %d, b = %d\n", a, b);
}
void swapAddress(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapAddress function: a = %d, b = %d\n", *a, *b);
}
int main()
{
    int x =10, y = 20;
    swapValue(x,y);
    printf("After swapValues function call: x = %d, y = %d\n", x, y);
    swapAddress(&x,&y);
    printf("After swapAddress function call: x = %d, y = %d\n", x, y);
    return 0;
}