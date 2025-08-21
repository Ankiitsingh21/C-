#include<stdio.h>
int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9};
    int element,position;
    scanf("%d%d",&element,&position);
    for(int i=9;i>position;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[position]=element;
    for(int i=0;i<10;i++)
    {
        printf("%d ",arr[i]);
    }
    int dltposition;
    scanf("%d",&dltposition);
    for(int i=dltposition;i<9;i++)
    {
        arr[i]=arr[i+1];
    }
    printf("\n");
    for(int i=0;i<9;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}