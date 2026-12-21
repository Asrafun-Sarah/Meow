#include<stdio.h>
struct Complex {
    int real;
    int imag;
};
struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}
struct Complex multiplyComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = (c1.real * c2.real) - (c1.imag * c2.imag);
    result.imag = (c1.real * c2.imag) + (c1.imag * c2.real);
    return result;
}
int main() {
    struct Complex c1, c2, sum, product;
    printf("Enter first complex number : ");
    scanf("%d %d", &c1.real, &c1.imag);
    printf("Enter second complex number (real imag): ");
    scanf("%d %d", &c2.real, &c2.imag);
    sum = addComplex(c1, c2);
    product = multiplyComplex(c1, c2);
    printf("\nFirst Complex Number: %d + %di\n", c1.real, c1.imag);
    printf("Second Complex Number: %d + %di\n", c2.real, c2.imag);
    printf("\nSum = %d + %di\n", sum.real, sum.imag);
    printf("Product = %d + %di\n", product.real, product.imag);
    return 0;
}

