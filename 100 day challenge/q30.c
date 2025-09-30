#include <stdio.h>
int main() {
    int num, reverse = 0, digit, i;
    printf("Enter a number: ");
    scanf("%d", &num);
    for(i = num; i > 0; i = i / 10) {
        digit = i % 10;          
        reverse = reverse * 10 + digit; 
    }
    printf("Reversed number = %d\n", reverse);
    return 0;
}
