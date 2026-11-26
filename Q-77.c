#include<stdio.h>
#include<string.h>
int main()
{
    char c[100],d[100];
    int length;
    printf("enter string : ");
    fgets(c,100,stdin);
    //length
    length=strlen(c);
    printf("length of string %d ",length-1);
    //copy
    strcpy(d,c);
    printf("\n string copied is : ");
    fputs(d,stdout);
    char e[100],f[100];
    //compare
    printf("enter string 1 to compare with string 2");
    fgets(e,100,stdin);
    fgets(f,100,stdin);
    int n = strcmp(e,f);
    //converting \n to \0
    e[strcspn(e,"\n")]='\0';
    f[strcspn(f,"\n")]='\0';
    if(n==0)
    {
        printf("string is same");
    }
    if(n>0)
    {
        printf("string 1 is big");
    }
    if(n<0)
    {
        printf("string 2 is big");
    }
    //concatatinate
    strcat(e,f);
    printf("\nconcatenated string : %s",e);
    //reverse
    printf("\nreverse of string 1  :%s ",strrev(c));
}