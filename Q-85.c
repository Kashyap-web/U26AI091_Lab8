#include<stdio.h>
int main()
{
    char c[100],r,s;
    printf("enter string ");
    fgets(c,100,stdin);
    printf("character you want to replace in string ");
    scanf(" %c", &r);
    printf("\nenter character you want to replace with ");
    scanf(" %c", &s);
    for(int i=0;c[i]!='\0';i++)
    {
        if(c[i]==r)
        {
            c[i]=s;
        }
    }
    //printf("\nafter replacing string is %s",c);
    fputs(c,stdout);

}
