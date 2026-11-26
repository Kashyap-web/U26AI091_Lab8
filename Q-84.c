#include<stdio.h>
#include<string.h>

int main()
{
    char c[100];
    int length, flag=1;

    printf("Enter string: ");
    fgets(c, 100, stdin);

    length = strlen(c);

    for(int i=0; i<length/2; i++)
    {
        if(c[i] != c[length-i-2])
        {
            flag=0;
            break;
        }
    }

    if(flag==1)
        printf("String is palindrome");
    else
        printf("String is not palindrome");

    return 0;
}