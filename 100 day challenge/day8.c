#include <stdio.h>
void main(){
    char input;
    printf("enter the input value");
    scanf("%d",&input);
    if (input>='A' && input<='z'){
        printf("the given input is upper case");
    }
    else if(input>='a' && input<='z'){
        printf("the given input is lower case");
    }
    else if (input>='0' && input<='9'){
        printf("the given input is a digit");
    }
    else {
        printf("the given input is special character");
    }
}