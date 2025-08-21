#include<stdio.h>
void main()
{
    int low,high,mid,n,arr[100],e,b=0;
    printf("Enter number of elements to store in an array\n");
    scanf("%d",&n);
    printf("Enter elements\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter element to search\n");
    scanf("%d",&e);
    low=0;
    high=n-1;
    mid=(low +high)/2;
    while(low<high)
    {
        if(e>arr[mid])
        {
            low=mid+1;
        }
        else if(e<arr[mid])
        {
            high=mid-1;
        }
        else if(arr[mid]==e)
        {
          b=mid;
          break;
        }
        mid=(low+high)/2;
    }
    if(b!=0)
    {
        printf("Element found at index : %d",b);
    }
    else
    {
        printf("Element Not found");
    }
}