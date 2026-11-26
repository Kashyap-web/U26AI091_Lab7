#include<stdio.h>
int evod(int n);
int evod(int n)
{
    if(n%2==0)
    return 1;
    else
    return 2;
}
int main()
{
    int n;
    printf("enter no. :");
    scanf("%d",&n);
    if(evod(n)==1)
    printf("no. is even");
    else
    printf("no. is odd");
    return 0;
}

