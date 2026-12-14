#include <stdio.h>
int main()
{
    int a[10][10],b[10][10],mul[10][10],trans[10][10];
    int r ,c ;
    printf("Enter the number of rows and columns of matrix : ");
    scanf("%d %d",&r,&c);
    printf("\nEnter the elements of matrix  A: \n");
    for(int i=0;i<r;i++)
    {
        for(int j=0 ; j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }

        
    }
    printf("\nEnter the elements of matrix  B: \n");
    for(int i=0;i<r;i++)    
    {
        for(int j=0 ; j<c;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("\nChoose 1. Addition 2. Multiplication 3. Transpose : ");
    int choice;
    scanf("%d",&choice);
    switch(choice)
{
    case 1:
    
        
        printf("\nThe sum of the two matrices is : \n");
        for(int i=0;i<r;i++)
        {
            for(int j=0 ; j<c;j++)
            {
                mul[i][j]=a[i][j]+b[i][j];
                printf("%d\t",mul[i][j]);
            }
            printf("\n");
        }
    break;
    case 2:
        printf("\nThe product of the two matrices is : \n");
        for(int i=0;i<r;i++)
        {
            for(int j=0 ; j<c;j++)
            {
                mul[i][j]=0;
                for(int k=0;k<c;k++)
                {
                    mul[i][j]+=a[i][k]*b[k][j];
                }
                printf("%d\t",mul[i][j]);
            }
            printf("\n");
        }
        break;
    case 3:
        printf("\nThe transpose of the first matrix is : \n");
        for(int i=0;i<r;i++)
        {
            for(int j=0 ; j<c;j++)
            {
                trans[j][i]=a[i][j];
                printf("%d\t",trans[j][i]);
            }
            printf("\n");
        }
        break;
    default:
        printf("\nInvalid choice\n");
        
    }
    return 0;
}