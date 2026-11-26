#include<stdio.h>
#include<string.h>
int main()
{
    char c[100];
    int count=0,length=0;
    printf("enter string ");
    fgets(c,100,stdin);
    for(int i=0;c[i]!='\0'&&c[i]!='\n';i++)
    {
           if(c[i]==' ')
           {
               count++;
           }
    }
    printf("number of words : %d",count+1);
    //c[strcspn(c," ")]='\0';
    length=strlen(c);
    printf("\nlength of string : %d",length-1);

}