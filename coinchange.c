#include<stdio.h>
int cc(int dem[],int amount,int n,int dp[amount])
{ 
    if(amount==0)
    {
        return 0;
    }
    else if(amount<0)
    {
        return 9999;
    }
    if(dp[amount]!=-1)
    {
        return dp[amount];
    }
    else 
    {  int min=9999;
        int temp;
        for(int i=0;i<n;i++)
        {
         temp=1+cc(dem,amount-dem[i],n,dp);
         if(temp<min)
         {
            min=temp;
         }
        }
        dp[amount]=min;
        return min;

    }
}
int main()
{
    int n=3;
    int dem[n];
    int amount=10;
    int dp[amount+1];
    for(int i=0;i<=amount;i++)
    {
        dp[i]=-1;
    }
    for(int i=0;i<n;i++)
    {
        printf("enter demonation :");
        scanf("%d",&dem[i]);

    }
    printf("min coins required : %d",cc(dem,amount,n,dp));

}