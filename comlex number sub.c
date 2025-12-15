#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1, c2, sub;
    printf("Enter real and imaginary part of first complex number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second complex number: ");
    scanf("%f %f", &c2.real, &c2.imag);
    sub.real = c1.real - c2.real;
    sub.imag = c1.imag - c2.imag;
    printf("\nSubtraction of complex numbers = %.2f + %.2fi\n",
           sub.real, sub.imag);

    return 0;
}

