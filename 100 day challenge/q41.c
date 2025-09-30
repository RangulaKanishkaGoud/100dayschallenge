#include <stdio.h>
int main() {
    int num, first, last, digits = 0, temp, swapped;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    last = num % 10; 
    for(temp = num; temp > 0; temp = temp / 10) {
        first = temp; 
        digits++;     
    }
    swapped = last * pow(10, digits - 1) + (num % (int)pow(10, digits - 1) - last) + first;
    printf("Number after swapping first and last digit = %d\n", swapped);
    return 0;
}
