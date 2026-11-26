#include<stdio.h>
#include<math.h>
void armgstrom(int n);
void armstrong(int n)
{
    int temp,i=0,x=0,y=0;
    temp=n;
    while(n>0)
    {
        n=n/10;
        i++;
    }
    n=temp;
    while(n>0)
    {
        x=n%10;
        y=y+pow(x,i);
        n=n/10;
    }   
    if(y==temp)
    printf("no. is armstromg ");
    else
    printf("not armstrong");


}
int main()
{
    int n;
    printf("enter number to check armstrong");
    scanf("%d",&n);
    armstrong(n);
    return 0;
}