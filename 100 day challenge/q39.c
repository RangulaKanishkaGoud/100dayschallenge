#include <stdio.h>
int main() {
    int num, i, digit, product = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    for(i = num; i > 0; i = i / 10) {
        digit = i % 10;       
        if(digit % 2 != 0) {     
            product = product * digit; 
        }
    }
    printf("Product of odd digits = %d\n", product);
    return 0;
}
