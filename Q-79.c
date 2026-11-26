#include<stdio.h>
int main()
{
    char c[100];
    int count=0;
    printf("enter string");
    fgets(c,100,stdin);
    for(int i=0;c[i]!='\0'&&c[i]!='\n';i++)
    {
        if(c[i]=='a'||c[i]=='e'||c[i]=='i'||c[i]=='o'||c[i]=='u'||c[i]=='A'||c[i]=='E'||c[i]=='I'||c[i]=='O'||c[i]=='U')
        {
            count++;
        }
    }
    printf("vowel in string is : %d",count);
}