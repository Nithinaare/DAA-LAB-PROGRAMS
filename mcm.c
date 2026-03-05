#include<stdio.h>
#define max 10
int mcm(int arr[],int i,int j,int table[][max]  )
{   if(table[i][j]!=-1)
    {
        return table[i][j];
    }
    if(i==j)
    {
        return 0;
    }
   
    int min=9999;
    int min_k=j+1;
    int temp=0;
    int temp_k=0;
    for(int k=i;k<j;k++)
    {
      temp=mcm(arr,i,k,table)+mcm(arr,k+1,j,table)+arr[i-1]*arr[k]*arr[j];
      if(temp<min)
      {
        min=temp;
        min_k=k;
      }
    }
   
    table[i][j]=min;
    return min;
}
int main()
{
   int table[max][max];
   for(int i=0;i<max;i++)
   {
    for(int j=0;j<max;j++)
    {
        table[i][j]=-1;
    }
   }
   int arr[5];
   int n=4;
   for(int i=0;i<n;i++)
   {
    printf("enter %dst element=",i);
    scanf("%d",&arr[i]);
   }
   mcm(arr,1,3,table);
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<n;j++)
    {
        printf("%d\t",table[i][j]);
    }
    printf("\n");
   }
   printf("%d",table[1][3]);

}