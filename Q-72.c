#include<stdio.h>
#include<string.h>
int main()
{
    char st[20];
    printf("enter student name : ");
    fgets(st,sizeof(st),stdin);
    printf("student name is ");
    fputs(st,stdout);
    printf("lenth of string is :%d",strlen(st));
    return 0;
}
