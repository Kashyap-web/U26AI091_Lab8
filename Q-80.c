#include<stdio.h>
#include<string.h>
int main()
{
    char c[100];
    printf("enter string in lowercase");
    fgets(c,100,stdin);
    for(int i=0;c[i]!='\0'&&c[i]!='\n';i++)
    {
        if(c[i]>='a'&&c[i]<='z')
        {
            c[i]=c[i]-32;
        }
    }
    printf("uppercase string ");
    fputs(c,stdout);
}