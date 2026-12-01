#include <stdio.h>
    // simply a double is a datatype that is used to store the decimal values.     simply its a father to a floating point 

int main(){
    int a = 9 / 4;
    double b = 9.0 / 4.0;
    double c = 9 / 4.0;

    int remainder = 9 % 4;

    // the modules can not be operated to the decimal values.  note.   ..
    
    printf("The value of a is: %d\n", a);
    printf("The value of b is: %f\n", b);
    printf("The value of c is: %f\n", c);
    printf("The value of remainder is: %d\n", remainder);
}