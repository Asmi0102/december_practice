#include<stdio.h>
void add(){
    int num1=456,num2=54,result;

    result=num1+num2;
    printf("%d\n",result);

}
void sub(){
    int num1=456,num2=54,result;

    result=num1-num2;
    printf("%d\n",result);
}
void mult(){
    int num1=456,num2=54,result;

    result=num1*num2;
    printf("%d\n",result);
}
void div(){
    int num1=456,num2=54,result;

    result=num1/num2;
    printf("%d\n",result);
}
int main()
{
    add();
    sub();
    mult();
    div();
    return 0;
    }