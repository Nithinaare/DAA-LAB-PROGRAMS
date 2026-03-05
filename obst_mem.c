#include<stdio.h>
#define max 10
int sum(int i,int j,int cost[])
{
    int sum=0;
    for( i=i;i<=j;i++)
    {
        sum+=cost[i];

    }
}
int obst(int cost[],int i,int j,int table[][max])
{
    if(i==j)
    {
        return cost[i];
    }
    else if (i>j)
    {
        return 0;
    }
    else if(table[i][j]!=-1)
    {
        return table[i][j];
    }
    else
    {
      int min=9999;
      int temp;
      for(int k=i;k<=j;k++)
      {
        temp=obst(cost,i,k-1,table)+obst(cost,i,k-1,table);
        if(temp<min)
        {
            min=temp;
        }
      }
      table[i][j]=min+sum(i,j,cost);
      return table[i][j];
    }
}
int main()
{
    int n=4;
    int cost[n];
    for(int i=0;i<n;i++)
    {
        printf("enter ele no %d :",i+1);
        scanf("%d",&cost[i]);
    }
    int table[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            table[i][j]=-1;
        }
    }
    printf("%d",obst(cost,0,3,table));
}