#include <stdio.h>
int main()
{
int prin,rt,tm;
double si,amt;
printf("Enter principal, rate of interest and time\n");
scanf("%d %d %d", &prin, &rt, &tm);
si = (prin * rt * tm) / 100.0;
amt = prin + si;
printf("Simple interest is %.2f and total amount is %.2f\n", si, amt);
return 0;
}

