#include <stdio.h>

int main(){
    
    float real1, imag1, real2, imag2;
    float realSum, imagSum;
    printf("Enter real and imaginary parts of first number: ");
    scanf("%f %f", &real1, &imag1);
    printf("Enter real and imaginary parts of second number: ");
    scanf("%f %f", &real2, &imag2);
    realSum = real1 + real2;
    imagSum = imag1 + imag2;

    
    printf("Sum = %.2f %+.2fi\n", realSum, imagSum);

    return 0;
}
