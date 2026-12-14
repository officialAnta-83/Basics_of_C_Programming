#include <stdio.h>
#include <stdlib.h>
struct first {
   int a;
   int b; 
};
struct second {
int d;
struct first e;
};
int main()
{
    int i;
    struct second s[3];
    printf("\nEnter values...\n");
    for(i=0;i<2;i++)
    {printf("\nEnter any number :\n");
    scanf("%d",&s[i].d);
    printf("\nEnter any number \n");
    scanf("%d",&s[i].e.a);
    printf("\nEnter any number \n");
    scanf("%d",&s[i].e.b);
    }
    s[2]=s[1];
    for(i=0;i<3;i++)
    {
        printf("\n %d %d %d\n",s[i].d,s[i].e.a,s[i].e.b);
    }
}