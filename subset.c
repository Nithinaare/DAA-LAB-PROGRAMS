#include<stdio.h>
#include<stdbool.h>
#include<string.h>
bool subset(int arr[],int sum,int n,int dp[][n])
{  
    if(sum==0)
    {
        return 1;
    }
    else if (sum<0 || n==0)
    {
        return 0;
    }
     if(dp[sum][n]!=-1)
    {
        return dp[sum][n];
    }
    else{
       int   include=subset(arr,sum-arr[n-1],n-1,dp);
       int  exclude=subset(arr,sum,n-1,dp);
       if(include==1 || exclude==1)
       { dp[sum][n]=1;
        return  1;
       }
       dp[sum][n]=0;
       return 0;
    }
}
void main()
{
    int n=5;
    int sum=5;
    int arr[n];
    int dp[sum+1][n+1];
    memset(dp,-1,sizeof(dp));
    printf("enter elements with spacing : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("%d",subset(arr,n,sum,dp));
}