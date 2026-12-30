#include <stdio.h>


int findGCD(int a, int b) {
    if (b == 0) {
        return a;
    }
    return findGCD(b, a % b);
}


int findLCM(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    return (a * b) / findGCD(a, b);
}

int main() {
    int num1, num2, lcm;

    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 < 0 || num2 < 0) {
        printf("Please enter positive integers only.\n");
    } else {
        lcm = findLCM(num1, num2);
        printf("LCM of %d and %d is: %d\n", num1, num2, lcm);
    }

    return 0;
}
