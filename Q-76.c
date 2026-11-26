#include<stdio.h>
int main()
{
    char c[100],reverse[100];
    int length=0;
    printf("enter string :");
    fgets(c,100,stdin);
    for(int i=0;c[i]!='\0'&&c[i]!='\n';i++)
    {
        length++;
    }
    for(int i=0;i<length;i++)
    {
        reverse[i]=c[length-i-1];
    }
    printf("reverse string is :");
    fputs(reverse,stdout);
    
}