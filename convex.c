#include<stdio.h>
typedef struct {
    int x;
    int y;
}point;
int orientation(point p,point q ,point r)
{
    int val=(q.y-p.y)*(r.x-q.x)-(q.x-p.x)*(r.y-q.y);
    if(val==0) return 0;
    if(val>0) return 1;
    if(val<0) return 2;
    
}
void convex(point p[],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            int pos=0,neg=0;
            for(int k=0;k<n;k++)
            {
                if(k==i || k==j)
                {
                    continue;
                }
                int o=orientation(p[i],p[j],p[k]);
                if(o==1)
                   pos++;
                else if(o==2)
                   neg++;
                

            }
            if(pos==0 || neg==0)
            {
                printf("Hull EDGE (%d,%d)<-->(%d,%d) \n",p[i].x,p[i].y,p[j].x,p[j].y);
            }
        }
    }
}
int main()
{
    int n=5;
    point points[n];
    for(int i=0;i<n;i++)
    {   printf("enter %d",i+1);
        scanf("%d%d", &points[i].x, &points[i].y);
       
    }
    convex(points,n);
    return 0;
}