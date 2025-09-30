#include <stdio.h>
void main(){
    int a,b,c;
    printf("enter the value a");
    scanf("%d",&a);
    printf("enter the value b");
    scanf("%d",&b);
    printf("before swapping a=%d,b=%d\n", a,b);
    c=a;
    a=b;
    b=c;
    printf("after swapping a=%d,b=%d\n", a,b);
}