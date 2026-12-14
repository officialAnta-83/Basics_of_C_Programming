#include <stdio.h>
#include <limits.h>

int isPrimeRecursive(int number, int divisor);
int isPalindromeRecursive(int number, int reverse, int original);
int checkCircularPrime(int number);

int main()
{
    int n;

    printf("\n\nEnter a number:\n\n");
    if (scanf("%d", &n) != 1)
    {
        printf("\n\nInvalid input.\n\n");
        return 1;
    }

    printf("\n\nThe number you entered is: %d\n\n", n);
    printf("\n\nChecking whether the number is a circularprime number or not...\n\n");
    if (checkCircularPrime(n))
        printf("\n\nThe number %d is a circular prime number.\n\n", n);
    else
        printf("\n\nThe number %d is not a circular prime number.\n\n", n);

    return 0;
}

int isPrimeRecursive(int number, int divisor)
{
    if (number <= 1)
        return 0;
    if (number == 2)
        return 1;
    if (number % divisor == 0)
        return 0;
    if (divisor > number / divisor)
        return 1;

    return isPrimeRecursive(number, divisor + 1);
}

int isPalindromeRecursive(int number, int reverse, int original)
{
    if (number == 0)
        return reverse == original;
    if (reverse > (INT_MAX - number % 10) / 10)
        return 0;

    reverse = reverse * 10 + number % 10;
    return isPalindromeRecursive(number / 10, reverse, original);
}

int checkParallelPrime(int number)
{
    if (number < 0)
        return 0;

    return isPrimeRecursive(number, 2) &&
           isPalindromeRecursive(number, 0, number);
}
