#include<stdio.h>
int main()
{
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);
if(marks >= 90)
{
    printf("Grade A");
}
else if (marks >= 80)
{
    printf("Grade B");
}
else if (marks >= 40)
{
    printf("Grade D");
}
else
{
    printf("fail");
}
return 0;
}