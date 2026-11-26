#include<stdio.h>
int prime(int n);
int prime(int n)
{
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        return 1;
        else
        continue;// for loop to continue
        
    }
    return 0;
}
int main()
{
    int n;
    printf("enter a no.");
    scanf("%d",&n);
    if(prime(n)==1)
    printf("no. is not a prime");
    else
    printf("no. is prime");
    return 0;
}





