#include <stdio.h>
#include <stdbool.h>  // Include to use 'bool', 'true', and 'false'

int main()
{
    // Print a simple message
    printf("Hello World!");

    // Print a message without a newline (no line break after it, also no extra spaces)
    printf(" Previous line does not contain newline (also spacing).\n");

    // Print a message with two newlines after it
    printf("Hello World!\n\n\n");

    // Print a message with multiple newlines to demonstrate spacing
    printf("Now, Too much newlines.\n");

    // Comment: This is how you add a single-line comment in C

    // Variable declarations
    int zero = 0;   // Integer variable 'zero' initialized to 0
    int a = 0;      // Integer variable 'a' initialized to 0
    float b = 0.51; // Float variable 'b' initialized to 0.51
    bool c = true;  // Boolean variable 'c' initialized to 'true' (Note: C uses 'true' instead of Python's 'True')
    
    // Declare arrays of characters (strings) of size 100
    int a_arr[100]; // Integer array of size 100
    char text[100]; // Character array of size 100
    char text1[100]; // Character array of size 100
    char text2[100]; // Character array of size 100
    char text3[100]; // Character array of size 100


	// %d is used for integers.
	// %.1f (or %f) is used for floating-point numbers.
	// %.5f is used for double-precision floating-point numbers, where the .5 controls the precision.
	// %c is used for a single character.
	// %s is used for strings (arrays or pointers to characters).

    // Print a separator line
    printf("---------------------------------------\n");

    // Prompt user to input an integer value for 'a'
    printf("Input Numbers: ");
    scanf("%d", &a);  // Use & to provide the address of 'a' to 'scanf', so it can store the input

    // Perform arithmetic operations and store the result in 'zero'
    zero = a;       // Set 'zero' to the value of 'a'
    zero += a;      // Add 'a' to 'zero'
    zero += b;      // Add 'b' to 'zero' (this is a float, but will be truncated to an integer)
    zero += b;      // Add 'b' again to 'zero'

    // Print the result of the arithmetic operations on 'zero'
    printf("zero variable is %d\n", zero);  // 'zero' is printed as an integer, no need to use '&'

    // Print a separator line
    printf("---------------------------------------\n");

    // Prompt user to input a string (without spaces)
    printf("Input string (without space): ");
    scanf("%s", text);  // The 'text' array will hold the input string (no spaces allowed)
    printf("That my text \"%s\"\n", text);  // Print the string entered by the user

    // Print a separator line
    printf("---------------------------------------\n");

    // Prompt user to input multiple strings (until newline, separated by spaces)
    printf("Input string (three strings, separated by spaces): ");
    scanf("%s %s %s", text1, text2, text3);  // Read three words into 'text1', 'text2', and 'text3'
    
    // Print each string entered
    printf("That my text1 \"%s\"\n", text1);
    printf("That my text2 \"%s\"\n", text2);
    printf("That my text3 \"%s\"\n", text3);


    // Single quotes (') are used for single characters in C.
    // Double quotes (") are used for strings (a sequence of characters).

    printf("Escape character %s\t%s\n", "\\\"_'/", "/\'_\'\\");



    return 0;  // End of the program
}