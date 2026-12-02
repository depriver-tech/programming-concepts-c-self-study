#include <stdio.h>
#include "ney.h"


// this Program aims to solve the problem by converting minutes to hours and minutes. 
// It takes the number of minutes as input and calculates the equivalent hours and remaining minutes.
// The program also handles invalid input by checking if the entered number of minutes is negative.


// On here we learn \some concepts that includes the following 
  //..  Data types and Variables   whereas we used the int data type to declare variables for minutes, hours,
  //  and remaining minutes.      where a data type is a classfication that. 
  //..  Input and Output.  using the printf() and scanf() functions to display messages and read user input.
  //..  Arithmetic Operations -- the way we used the division operator (/) to calculate the number of hours a
  //..  nd the modulus operator (%) to calculate the remaining minutes.
  //..  Conditional Statements. -- the way we used the if statement to check if the input is negative and 
  //..    handle it accordingly.

  //..  Modulus Operator.   the way we calculated the reminder minutes using the modulus operator (%) to find the remainder
                // when dividing the total minutes by 60.





int main(void){
    int minutes;
    int hours;
    int remaining_minutes;

    printf("Enter the number of minutes:");
    scanf("%d", &minutes);

    if(minutes<0){
        printf("Invalid input. Please enter a non-negative number of minutes.\n");

    }else{
        hours = ney_hours_from_minutes(minutes);
        remaining_minutes = ney_remaining_minutes(minutes);
        printf("%d minutes is equal to %d hours and %d minutes.\n", minutes, hours, remaining_minutes);
    }
    
    return 0;
}
