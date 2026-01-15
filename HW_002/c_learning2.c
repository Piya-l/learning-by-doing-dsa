#include <stdio.h>
#include <stdbool.h>  // For using 'bool', 'true', and 'false' types
#include <string.h>   // For using 'strcmp' function to compare strings

// Function to print a greeting message with the loop iteration number
void hellofunc(int i) {
    printf("Hello World, %d-th time\n", i);  // Displays a greeting with the current loop iteration
}

// Function to add two numbers and return their sum
int addNumbers(int x, int y) {
    return x + y;  // Returns the sum of the two input numbers
}

// Function to demonstrate the use of the switch-case control structure
int switchExample(int choice) {
    switch(choice) {
        case 1:
            printf("You chose option 1: Add a shape.\n");  // Option to add a shape
            break;
        case 2:
            printf("You chose option 2: Update a shape.\n");  // Option to update a shape
            break;
        case 3:
            printf("You chose option 3: Delete a shape.\n");  // Option to delete a shape
            break;
        default:
            printf("Invalid choice.\n");  // Message for an invalid option
            break;
    }

    return choice;  // Returns the user's choice value
}

int main()
{
    bool tmp_bool = false;

    // Display a simple greeting message
    // The inline if statement (also known as the ternary operator) does not require braces when there is only one statement
    if (tmp_bool) 
        printf("(false) Hello World!\n");

    if (!!!tmp_bool) 
        printf("(not not not false) Hello World!\n");

    if (!tmp_bool) 
        printf("(not false) Hello World!\n");

    // Demonstrating the use of a while loop
    int counter = 0;
    while (counter < 5) {  // The loop continues as long as counter is less than 5
        printf("While loop: Counter is %d\n", counter);  // Displays the current value of counter
        counter++;  // Increment the counter by 1
    }

    // Demonstrating the use of a for loop where values of i decrease by 3 each time
    for (int i = 10; i > 0; i -= 3) {  // The loop runs as long as i is greater than 0, decreasing by 3 in each iteration
        hellofunc(i);  // Calls hellofunc to print a greeting with the current value of i
    }

    // Demonstrating the use of a basic for loop
    for (int i = 0; i < 5; i++) {  // Loop runs 5 times with i values ranging from 0 to 4
        printf("For loop: i is %d\n", i);  // Prints the current value of i in each iteration
    }

    // Call the addNumbers function to add 5 and 3, then display the result
    int result = addNumbers(5, 3);
    printf("Function result: 5 + 3 = %d\n", result);  // Prints the result of adding 5 and 3

    // Switch-case demonstration based on user input
    int userChoice;
    printf("Enter a number between 1 and 3: ");
    scanf("%d", &userChoice);  // Reads the user's choice as an integer
    int rfromfunc = switchExample(userChoice);  // Calls the switchExample function with user input
    printf("Return from function: %d.\n", rfromfunc);  // Prints the returned value from the switchExample function

    // Demonstrating a while loop that continuously accepts user input until "Exit" is entered
    char input_text[10];  // Array to store the input text

    printf("\nType 'Exit' to quit the loop.\n");

    // Infinite loop to accept user input until "Exit" is typed
    while (1) {
        printf("Enter something (or 'Exit' to quit): ");
        scanf("%s", input_text);  // Reads user input into the input_text array

        if (strcmp(input_text, "Exit") == 0) {  // Compares input_text with the string "Exit"
            printf("Exiting the loop.\n");
            break;  // Exits the loop if the user enters "Exit"
        }

        printf("You entered: %s\n", input_text);  // Prints the text entered by the user
    }

    // Second while loop to accept only integers and add them to the array
    // ** We need to manually manage the size of the array.
    int input_number = 0;
    int FIX_SIZE = 10;
    int keep[FIX_SIZE];  // Array to store integers
    int keep_index = 0;  // Index to track the number of entered integers

    while (1) {
        printf("Enter an integer (enter 999 to exit): ");
        scanf("%d", &input_number);  // Reads an integer input from the user

        if (input_number == 999) {  // Checks if the entered number is 999
            printf("Exiting the loop.\n");
            break;  // Exits the loop if the user enters 999
        }

        // Check if the array is full
        if (keep_index >= FIX_SIZE) {
            printf("Array is full. Cannot store more values.\n");
            break;  // Break the loop if the array size exceeds the limit
        }

        // Add the input number to the array and increment the index
        keep[keep_index++] = input_number;
        printf("You entered: %d.\n", input_number);  // Prints the entered integer

        // Display the contents of the 'keep' array
        printf("What are keep, new (%d) | It becomes [", keep_index);
        for (int i = 0; i < keep_index; i++) {
            printf("%d, ", keep[i]);  // Prints each integer in the array
        }
        printf("]\n");
    }

    return 0;  // End of the program
}