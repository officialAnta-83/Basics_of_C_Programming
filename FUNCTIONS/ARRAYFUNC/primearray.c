#include <stdio.h>

int is_prime(int number);
void prime(int array[], int size);

int is_prime(int number)
{
    int divisor;

    if (number < 2)
    {
        return 0;
    }

    for (divisor = 2; divisor <= number / divisor; divisor++)
    {
        if (number % divisor == 0)
        {
            return 0;
        }
    }

    return 1;
}

void prime(int array[], int size)
{
    int i;

    for (i = 0; i < size; i++)
    {
        if (is_prime(array[i]))
        {
            printf("%d is a prime number\n", array[i]);
        }
        else
        {
            printf("%d is not a prime number\n", array[i]);
        }
    }
}

int main()
{
    int n, i;
    int v1[5];

    printf("Enter size of array: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 5)
    {
        printf("Please enter a size from 1 to 5.\n");
        return 1;
    }

    printf("Enter the elements in the array:\n");
    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        if (scanf("%d", &v1[i]) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }
    }

    prime(v1, n);
    return 0;
}
