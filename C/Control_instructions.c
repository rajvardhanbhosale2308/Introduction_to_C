// Control instructions help us determine the flow of execution in a program. 
// They allow us to make decisions, repeat actions,  and control the order in which 
// statements are executed. 
 




// Relational Operators like <, >, <=, >=, ==, != are used to compare two values and return a boolean result (true or false).
// if result is 1 the its true else false

/*
#include<stdio.h>
int main(){
    printf("%d \n",4==4); // its true so output will be 1
    printf("%d \n",4!=4); // its false so output will be 0
    return 0;
}
*/






// Logical Operators -
/* 
&& is AND operator - it returns true if both conditions are true    
 || is OR operator - it returns true if at least one condition is true
 ! is NOT operator - it returns true if the condition is false and vice versa
*/

/*
#include<stdio.h>
int main(){
    printf("%d",4>3 && 4<5);
    printf("\n%d",4>3 || 4<5);
    printf("\n%d",!(4>3));
    return 0;
}
*/



// Question : Write a program to check if number is divisible by 2 or not.
#include<stdio.h>
int main(){
    int a;
    printf("Enter a number:");
    scanf("%d",&a);
    if(a%2==0){
        printf("%d is an even number",a);
    }
    else{
        printf("%d is an odd number",a);
    }
    return 0;
}