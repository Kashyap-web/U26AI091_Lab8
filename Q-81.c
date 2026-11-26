#include<stdio.h>
#include<string.h>
char c[100],c1=0,c2=0,c3=0,c4=0;;
int main()
{
    printf("enter string");
    fgets(c,100,stdin);
    for(int i=0;c[i]!='\0'&&c[i]!='\n';i++)
    {
        if(c[i]>='a'&&c[i]<='z')
        {
            c1++;
        }
        if(c[i]>='A'&&c[i]<='Z')
        {
            c2++;
        }
        if(c[i]>='0'&&c[i]<='9')
        {
            c3++;
        }
        if((c[i]<='/'&&c[i]>='!')||(c[i]<='@'&&c[i]>=':'))
        {
            c4++;
        }
    }
    printf("Lowercase letters: %d\n", c1);
    printf("Uppercase letters: %d\n", c2);
    printf("Digits: %d\n", c3);
    printf("Special characters: %d\n", c4);
}