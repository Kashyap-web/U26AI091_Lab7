#include<stdio.h>
int palidrome(int n);
int palidrome(int n)
{
    int x,y=0,original;
    original=n;
    while(n>0)
    {
        x=n%10;
        y= y*10 + x;
        n/=10;
    }
    if(y==original)
    return 0;
    else
    return 1;
}
 int main ()
 {
    int n;
    printf(" enter number :");
    scanf("%d",&n);
    if(palidrome(n)==0)
    printf("number is palindrome");
    else
    printf("number is not a palindrome");
    return 0;
 }