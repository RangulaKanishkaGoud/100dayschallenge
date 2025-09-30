#include <stdio.h>
void main (){
    float celsius,fahrenheit;
    printf("enter the temperature in celsius");
    scanf("%f",&celsius);
    fahrenheit=9/5*celsius+32;
    printf("temperature in fahrenheit is %d\n",fahrenheit);
}