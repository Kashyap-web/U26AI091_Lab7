#include<stdio.h>
int max( int n , int a[]);
int max( int n , int a[])
{
    int i;
    int max=a[0];
    for(i=0;i<n;i++)
    {
        if(a[i]>max)
        max=a[i];
    }
    return max;
}
int main()
{
    int n,i;
    printf("enter array elements:");
    scanf("%d",&n);
    printf("enter elements : ");
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("maximum : %d",max(n,a));
    return 0;
}
