//syntax of if else statement
/*
if(condition){

    //statements to be executed if condition is true
}
else{
    //statements to be executed if condition is false
}
*/


// syntax of if else if statement
/*
if(condition){
    //statements to be executed if condition is true
}
else if(condition){
    //statements to be executed if condition is true
}
else{
    //statements to be executed if all conditions are false
}
*/


// TERNARY OPERATORS
/* These are short forms of if else statements
SYNTAX - condition ? do something if TRUE : do something if FALSE ;  */


#include<stdio.h>
int main(){
    int age;
    printf("Enter age: ");
    scanf("%d",&age);
    (age>=18)? printf("You are an adult"):printf("You are not an adult");
    return 0;
}





// SWITCH CASE STATEMENTS: 

SYNTAX:
switch(number or character){
    case value1:
        //do something
        break;
    case value2:
        //do something
        break;
    default:
        //do something
}


// Q] Write a program to check if student pass or fail.

#include<stdio.h>
int main(){
    int mark;
    printf("Enter marks : ");
    scanf("%d",&mark);
    (mark <=30)? printf("Fail"):printf("Passed");

    return 0;
}


//Q] Check whether a character is upper case or not
// the main idea here is that to check ascii value of character and if it
//  is between 65 to 90 then it is upper case otherwise not
#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("%c is an UPPER case character",ch);
    }
    if(ch>='a' && ch<='z'){
        printf("%c is a LOWER case character",ch);
    }
    
    return 0;
}