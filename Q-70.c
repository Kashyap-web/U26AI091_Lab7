#include<stdio.h>
int read_vowel(char c)
{
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
    {
        return 1;
    }
    else{
        return 0;
    }
}
int main()
{
    char c;
    printf("enter charcter :");
    scanf("%c",&c);
    if(read_vowel(c)==1)
    {
        printf("character is vowel");
    }
    else{
        printf("character is not a vowel");
    }
}