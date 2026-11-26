#include<stdio.h>
int main()
{
    char a[100],b[100];
    printf("enter 1st string ");
    fgets(a,100,stdin);
    printf("enter 2nd string");
    fgets(b,100,stdin);
    int i;
    for(i=0;a[i]!='\0'&&a[i]!='\n';i++){}
    for(int j=0;b[j]!='\0'&&b[j]!='\n';j++)
    {
        a[i]=b[j];
        i++;
    }
    a[i]='\0';
    fputs(a,stdout);
}