#include<stdio.h>
void inter(int x,int y,int temp);
void inter(int x,int y,int temp)
{
    temp=x;
    x=y;
    y=temp;
    printf("x = %d\n",x);
    printf("y= %d",y);
}
int main()
{
    int x,y,temp;
    printf("enter no. x :");
    scanf("%d",&x);
    printf("enter no. y :");
    scanf("%d",&y);
    printf("after inter changing\n");
    inter(x,y,temp);
    return 0;
}