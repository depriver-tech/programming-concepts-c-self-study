#include <stdio.h>     // this header contains input and output functions
#include "ney.h"
    // simply a double is a datatype that is used to store the decimal values.     simply its a father to a floating point 

int main(void){ // this is the main function where the execution of the program starts.  it is the entry point of the program.
    //it is a special function that is called by the operating system when the program is executed.
    // it is a mandatory function in every C program.
    int a = 9 / 4;
    double b = 9.0 / 4.0;
    double c = 9 / 4.0;

    int remainder = 9 % 4;

    // the modules can not be operated to the decimal values.  note.   ..

    printf("The value of a is: %d\n", a);
    printf("The value of b is: %f\n", b);
    printf("The value of c is: %f\n", c);
    printf("The value of remainder is: %d\n", remainder);

    return 0;
}
