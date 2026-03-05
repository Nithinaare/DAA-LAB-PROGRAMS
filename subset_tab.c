#include<stdio.h>
#include<string.h>
int subset(int arr[],int n,int sum)
{
    int dp[n+1][sum+1];
    int include;
    int exclude;
     for(int j=0;j<=sum;j++)
    {
       for(int i=0;i<=n;i++)
        {
            if(j==0)
            {
                dp[i][j]=1;
            }
            else if(i==0)
            {
                dp[i][j]=0;
            }
            else if(arr[i-1]>j)
            {
               dp[i][j]=dp[i-1][j]; 
            }
            else{
                include=dp[i-1][j-arr[i-1]];
                exclude=dp[i-1][j];
                if(include==1 || exclude==1)
                {
                    dp[i][j]=1;
                }
                else{
                    dp[i][j]=0;
                }
            }
        }
    }
    return dp[n][sum];
}
int main()
{
    int n=5;
    int arr[n];
    printf("enter elements of array with spacing : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("sum is %s",subset(arr,n,5)==1?"Possible":"Not Possible");
}