#include<stdio.h>
#include<math.h>
typedef struct {
    int x;
    int y;
}point;
float distance(point a,point b)
{
    return sqrt((a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y));
}
void closest(point arr[],int n)
{ float min=99999;
    int p1;
    float d;
    int p2;
  for(int i=0;i<n;i++)
  {
    for(int j=i+1;j<n;j++)
    {   d=distance(arr[i],arr[j]);
        if(d<min)
        {
            min=d;
            p1=i;
            p2=j;
        }
    }
  } 
  printf("closest points are (%d,%d) & (%d,%d) with distance %f units ",arr[p1].x,arr[p1].y,arr[p2].x,arr[p2].y,min);
}
int main()
    {
        int n=4;
        point arr[n];
        for(int i=0;i<n;i++)
        {
            printf("enter ele no %d:",i+1);
            scanf("%d%d",&arr[i].x,&arr[i].y);

        }
        closest(arr,n);
    }