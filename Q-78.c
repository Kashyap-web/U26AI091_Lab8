#include<stdio.h>
int main()
{
    char c[100],x;
    printf("enter string");
    fgets(c,100,stdin);
    printf("enter charcter to check");
    scanf("%c",&x);
    for(int i=0;c[i]!='\0'&&c[i]!='\n';i++)
    {
        if(x==c[i])
        {
            printf("charcter is present");
            return 0;
        }
        
        
    }
    printf("character is not present ");
}    