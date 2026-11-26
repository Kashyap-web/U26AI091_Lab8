#include<stdio.h>
int main()
{
    char st1[20],st2[20];
    int i;
    printf("enter string 1 ");
    fgets(st1,sizeof(st1),stdin);
    for(i=0;st1[i]!='\0';i++)
    {
        st2[i]=st1[i];
    }
    st2[i]='\0';
    printf("string 2 is ");
    fputs(st2,stdout);


}