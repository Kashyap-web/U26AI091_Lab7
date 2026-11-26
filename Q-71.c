#include<stdio.h>
#include<string.h>
int length(char c[])
{
    for(int i=0;c[i]!='\0';i++)
    {
        return 0;
    }   
    return 1;
}
int main()
{
    char c[100];
    int length;
    printf("enter line of text");
    fgets(c,100,stdin);
    length=strlen(c);
    
    printf("length of string is %d ",length-1);
    return 0;
}