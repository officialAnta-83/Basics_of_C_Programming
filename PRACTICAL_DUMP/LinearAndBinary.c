#include <stdio.h>
int main()
{
    int arr[10],n,key,location=0,flag=0,temp;
    printf("\nEnter elements in the array\n");
    for(int i=0; i<10; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\nSorting the array in ascending order\n");
    for(int i=0; i<9; i++)
    {
        for(int j=0; j<9-i; j++)
        {  if(arr[j]>arr[j+1])
           {temp=arr[j];
           arr[j]=arr[j+1];
           arr[j+1]=temp;
           }
        }
    }
    for(int i=0; i<10; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("\nEnter choice : 1. Linear Search  2. Binary Search\n");
    int choice;
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        printf("\n\nLINEAR SEARCH\n\n");
        printf("\nEnter the element to be searched\n");
        scanf("%d",&key);
        for(int i=0; i<10; i++)
        {
            if(arr[i]==key)
            flag =1;
            location =i;
        }
        if(flag==1)
        {
            printf("\nThe element %d is present at %d\n",key,arr[location]);
        }
        else
        {
            printf("\nThe element is not present\n");
        }
        break;
        case 2:
        printf("\n\nBINARY SEARCH\n\n");
        printf("\nEnter the element to be searched\n");
        scanf("%d",&key);
        int dn=0;
        int up=9;
        int mid;
        while(dn<=up)
        {
            mid=dn+(up-dn)/2;
            if(arr[mid]==key)
            {
                printf("\nThe element %d is present \n",key);
            } 
            else if(arr[mid]<key)
            {
                dn=key+1;
            }
            else if(arr[mid]>key)
            {
                up=key-1;
            }
            else
            {
                printf("\nThe element %d is not present\n",key);
            }
        }
        break;
        default:
        printf("\nThe choice is wrong\n");
    }
    return 0;
}