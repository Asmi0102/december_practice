#include<stdio.h>
int main(){
int a , b;
printf("enter two number:");
scanf("%d %d", &a,&b);
printf("Addition =%d\n",a + b);
printf("subtraction=%d\n",a -b);
printf("multiply=%d\n",a*b);
if (b !=0){
printf("Division = %d\n",a/b);}
else
{
printf("division is not possible");
}
return 0;
}