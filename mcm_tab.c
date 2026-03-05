#include<stdio.h>
#define max 10

int main()
{
    int arr[] = {1,2,3,4};
    int n = 4;

    int table[max][max];

    for(int i=0;i<max;i++)
    {
        for(int j=0;j<max;j++)
        {
            table[i][j] = 0;
        }
    }

    for(int l=2; l<n; l++)
    {
        for(int i=1; i<=n-l; i++)
        {
            int j = i + l - 1;

            int min = 9999;

            for(int k=i; k<j; k++)
            {
                int temp = table[i][k] +
                           table[k+1][j] +
                           arr[i-1]*arr[k]*arr[j];

                if(temp < min)
                {
                    min = temp;
                }
            }

            table[i][j] = min;
        }
    }

    printf("%d", table[1][n-1]);
}