#include<stdio.h>
#include<string.h>
int main()
{
    char c[100][50],temp[100];
    int i,j,n;
    printf("enter no. of student in array ");
    scanf("%d",&n);
    printf("enter student name in array ");
    for(i=0;i<n;i++)
    {
        scanf("%s",&c[i]);
    }
    // Sorting the array of strings
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(strcmp(c[i],c[j])>0)
            {
                strcpy(temp,c[i]);
                strcpy(c[i],c[j]);
                strcpy(c[j],temp);
            }
        }
    }
    printf("after sorting student name in array is ");
    for(i=0;i<n;i++)
    {
        printf("\n%s",c[i]);
    }
    
}