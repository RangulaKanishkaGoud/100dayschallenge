#include <stdio.h>
void main(){
    char letter1;
    printf("enter the character");
    scanf("%c",&letter1);
    if(letter1=='a'|| letter1=='e' || letter1=='i' || letter1=='o' || letter1=='u'||
    letter1=='A'|| letter1=='E'|| letter1=='I'|| letter1=='O'|| letter1=='U'){
        printf("the letter is a vowel %c",letter1);
    }
    else{
        printf("the letter is a consonent %c",letter1);
    }
}