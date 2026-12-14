To check whether number and its digits are prime or not(Parallel Prime)

#include<stdio.h>
int c=0,k;
int isPrime(int n)
{
    int i;
    c=0;
    if(n<=1)
    return 0;
    else
    {
        for(i=1;i<=n;i++)
        {
            if(n%i==0)
            c++;
        }
        if(c==2)
        return 1;
        else
        return 0;
    }
}
int dig(int n)
{
    if(n>0)
    {
        int d=n%10;
    c=0;
    k=isPrime(d);
    if(k==0)
    return 0;
    else
    return dig(n/10);
    
   }
   if(n==0)
    return 1;
    

}
int main()
{
    int num;
    printf("Enter any number\n");
    scanf("%d",&num);
    if(isPrime(num) && dig(num))
    {
        printf("It is a parallel Prime number");
    }
    else
    {
        printf("It is not a parallel prime number");
    }
    return 0;
}
