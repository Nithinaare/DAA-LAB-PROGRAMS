#include<stdio.h>
int partition(int arr[] ,int low,int high)
{
    int pivot=arr[high];
    int i=low-1;
    for(int j=low;j<high;j++)
    {
        if(arr[j]<=pivot)

        {
            i++;
            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;

        }
    }
    int temp=arr[i+1];
    arr[i+1]=pivot;
    arr[high]=temp;
    return i+1;
}
void quicksort(int arr[],int low,int high)
{
    if(low<high)
    {
        int pi=partition(arr,low,high);
        quicksort(arr,low,pi-1);
        quicksort(arr,pi+1,high);

    }
}
void main()
{
    int n=5;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        printf("enter ele no %d : \t",i+1);
        scanf("%d",&arr[i]);

    }
    quicksort(arr,0,n-1);
    printf("sorted list:\t");
    for(int i=0;i<n;i++)
    {
       printf("%d\t",arr[i]);
    }

}
