// C Program to multiply 2 float numbers
/*
#include<stdio.h>
int main(){
    float a,b;
    printf("Enter a number A:");
    scanf("%f",&a);
    printf("Enter a number B:");
    scanf("%f",&b);
    float p=a*b;
    printf("Product of %f and %f is %f",a,b,p);
    return 0;
}
*/
// C program to find ASCII value of a character
/*
#include<stdio.h>
int main(){
    char a;
    printf("Enter a character:");
    scanf(" %c",&a);
    int ascii=a*1;
    printf("ASCII VALUE OF %c is %d",a,ascii);
    return 0;
}
    */
//C program to swap 2 numbers
/*
#include <stdio.h>
int main(){
    int a,b;
    printf("Enter a number A:");
    scanf("%d",&a);
    printf("Enter a number B:");
    scanf("%d",&b);
    int t=a;
    a=b;
    b=t;
    printf("After swapping , A=%d and B=%d",a,b);
    return 0;
}
    */
// C program to perform addition , subtraction , multiplication , division ,
//  modulo division , integer division on two integers
 #include<stdio.h>
 int main(){
    int a,b;
    printf("Enter a number A:");
    scanf("%d",&a);
    printf("Enter a number B:");
    scanf("%d",&b);
    int sum=a+b;
    int sub=a-b;
    int mul=a*b;
    float div=(float)a/b; // we have to typecast it to float otherwise it will give only integer value
    int mod=a%b;
    int idiv=a/b;
    printf("Sum of %d and %d is %d \n",a,b,sum);
    printf("Subtraction of %d and %d is %d \n",a,b,sub);
    printf("Multiplication of %d and %d is %d \n",a,b,mul);
    printf("Division of %d and %d is %.2f \n",a,b,div);
    printf("Modulo division of %d and %d is %d \n",a,b,mod);
    printf("Integer division of %d and %d is %d \n",a,b,idiv);
    return 0;
 }
