#include <stdio.h>
void msin(){
    int a;
    printf("enter the value of a");
    scanf("%d",&a);
    if (a>=0){
        printf("the number is positive %d",a);
        if(a==0){
            printf("the number is zero %d",a);
        }
    }
    else {
        printf("the number is negative %d",a);
    }
}