#include<stdio.h>
void Binarysearch(int arr[],int search)
{
    int s=0;
    int e=4;
    int mid=(s+e)/2;
    while(s<=e)
    {
        //printf("%d",arr[mid]);
        if(arr[mid]==search)
        {
            printf("Element found");
            return ;
        }
        else if(arr[mid]>search)
        {
            e=mid-1;
        }
        else if(arr[mid]<search)
        {
            s=mid+1;
        }
        mid=(s+e)/2;
    }
    printf("Element not found");
    return;
}
int main()
{
    int arr[5]={1,2,3,4,5};
    int search;
    scanf("%d",&search);
    Binarysearch(arr,search);
    return 0;
}