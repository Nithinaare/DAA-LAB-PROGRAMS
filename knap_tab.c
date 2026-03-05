#include<stdio.h>
#include<limits.h>
int tab(int weights[],int values[],int n,int w)
{
    int tab[n+1][w+1];
    for(int i=0;i<=w;i++)
    {
        tab[0][i]=0;
    }
    for(int i=0;i<=n;i++)
    {
        tab[i][0]=0;
    }
    int include;
    int exclude;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=w;j++)
        {  if(j<weights[i-1])
            {
                tab[i][j]=tab[i-1][j];
                continue;
            }
           include=tab[i-1][j-weights[i-1]]+values[i-1];
           exclude=tab[i-1][j];
           if(include>exclude)
           {
            tab[i][j]=include;
           }
           else{
            tab[i][j]=exclude;
           }
        }
    }
    return tab[n][w];
}
int main()
{
    int n=5;
    int arr[n];
    int val[n];
    for(int i=0;i<n;i++)
    {
     printf("enter ele and value no %d ",i+1);
     scanf("%d%d",&arr[i],&val[i]);

    }
    printf("maximum profit : %d",tab(arr,val,n,5));
}
