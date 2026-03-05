#include<stdlib.h>
#include<stdio.h>
int sum(int i,int j,int cost[])
{
    int sum=0;
    for(int k=i;k<=j;k++)
    {
        sum+=cost[k];
    }
    return sum;
}
int obst(int cost[],int i,int j )
{
    if(i==j)
    {
        return cost[i];
    }
    if(i>j)
    {
        return 0;
    }
    else
    {   int temp;
        int min=9999;
        for(int k=i;k<=j;k++)
        {
            temp=obst(cost,i,k-1)+obst(cost,k+1,j);
            if(temp<min)
            {
                min=temp;
            }
            
        }
        return min+sum(i,j,cost);
        
    }
}
int main()
{
    int n=4;
    int cost[n];
    for(int i=0;i<n;i++)
    {
     printf("enter element no %d",i);
     scanf("%d",&cost[i]);
    }
    printf("%d",obst(cost,0,n-1));
}