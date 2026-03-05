#include<stdio.h>
void merge(int arr[],int left,int mid,int right)
{
    int n1=mid-left+1;
    int n2=right-mid;
    int l[n1];
    int r[n2];
    for(int i=0;i<n1;i++)
    {
        l[i]=arr[left+i];

    }
    for(int j=0;j<n2;j++)
    {
        r[j]=arr[mid+1+j];
    }
    int i=0;
    int j=0,k=left;
    while(i<n1 && j<n2)
    {
        if(l[i]>r[j])
        {
            arr[k++]=r[j++];
        
        }
        else
        {
            arr[k++]=l[i++];
        }
    }
    while(i<n1)
    {
        arr[k++]=l[i++];
    }
    while(j<n2)
    {
        arr[k++]=r[j++];
    }
}
void mergesort(int arr[],int left,int right)
{
    if(left>=right)
    {
        return;
    }
    int mid=(left+right)/2;
    mergesort(arr,left,mid);
    mergesort(arr,mid+1,right);
    merge(arr,left,mid,right);

}
int main()
{
    int n=5;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        printf("enter ele no %d ",i+1);
        scanf("%d",&arr[i]);
    }
    mergesort(arr,0,n-1);
    printf("sorted list:\t");
    for(int i=0;i<n;i++)
    {
        printf(" %d\t ",arr[i]);
        
    }

}