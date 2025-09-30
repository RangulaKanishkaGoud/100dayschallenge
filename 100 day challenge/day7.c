#include <stdio.h>
void main(){
    int year;
    printf("enter the year");
    scanf("%d",&year);
    if(year%4==0){
        printf("the year is leap year %d",year);
    }
    else if (year%400==0){
        printf("the year is leap year %d",year);
    }
    else {
        printf("year is not leap year %d",year);
    }
}