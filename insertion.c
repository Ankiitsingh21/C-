#include<stdio.h>
void main()
{
    int j;
    int arr[10]={16,8,3,13,29,30};
    for(int i=1;i<6;i++)
    {
        int temp=arr[i];
        for(j=i-1;j>=0;j--)
        {
            if(arr[j]>temp)
            {
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
            else
            {
                break;
            }
        }
        arr[j+1]=temp;
    }
    for(int i=0;i<6;i++)
    {
        printf("%d ",arr[i]);
    }
}