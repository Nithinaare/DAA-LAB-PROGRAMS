#include<stdio.h>
int coinchange(int dem[],int n,int amount)
{
    int dp[amount+1];
    dp[0]=0;
    int temp;
    int min=9999;
    for(int i=1;i<=amount;i++)
    {   min=9999;
        for(int j=0;j<n;j++)
        {
            if(i<dem[j])
            {
                continue;
            }
            else{
                if(dp[i-dem[j]]<min)
                {
                    min=dp[i-dem[j]];
                }
            }
        }
        dp[i]=min+1;

    }
    return dp[amount];
}
void main()
{
    int n=3;
    int dem[n];
    for(int i=0;i<n;i++)
    {
        printf("enter dem :");
        scanf("%d",&dem[i]);

    }
    printf("min coins :%d",coinchange(dem,n,10));
}