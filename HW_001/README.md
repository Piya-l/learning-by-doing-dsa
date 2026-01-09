# First Assignment

Welcome to your first assignment! In this assignment, you will be creating and editing the `homework.c` file. Your task is to ensure that the program outputs the correct message and handles user input as specified.

## Instructions

1. **Create `homework.c`:**
   - Open the `homework.c` file.
   - The script should handle input from `stdin` (standard input).
   - Ensure that the program takes user input and produces the following output message:

>*Example 1:*
>
>`Apple` is a user input.
>```
>Hello, what is your name: Apple
>My name is Apple.
>\_(%_%)_/ /\O_o/\ *\^_^/* \(@-_+@)/ \(@'__@')/ /[+^_^+]\ \{^_^}/ \("@__"@)/
>From now on, I will submit all the homework and ensure it is on time.
>```

>*Example 2:*
>
>`Mr._____White` is an user input.
>```
>Hello, what is your name: Mr._____White
>My name is Mr._____White.
>\_(%_%)_/ /\O_o/\ *\^_^/* \(@-_+@)/ \(@'__@')/ /[+^_^+]\ \{^_^}/ \("@__"@)/
>From now on, I will submit all the homework and ensure it is on time. 
>```

2. **Compile and Run Your Program:**
   - Open a terminal and navigate to the directory containing your `homework.c` file.
   - Compile the program using gcc or g++, where `homework` is the output file and `homework.c` is the C source code:
     ```sh
     g++ homework.c -o homework
     ```
   - The -o option in g++ is used to specify the name of the output file (the executable) generated after compiling the source code. 

3. **Running the Script with Test Cases:**
   - To help you compare your program’s input and output across different architectures, I have created a Python script for this purpose.
   - There’s a Python script `chk_homework.py` to check the test cases. 
   - Make sure the compiled homework executable is in the same directory as `homework` (excuteable file).
   - Execute the test script using Python:
     ```sh
     python chk_homework.py
     ```

## Output from the script

The given test cases are provided in the directory `test_cases`. However, the actual grading is not limited to these test cases.

Here is an example of what the output might look like when you run the test script:

>```
>****************************** test_cases/01_input.txt passed! ******************************
>****************************** test_cases/02_input.txt passed! ******************************
>************************************************************
>OK. All test cases passed!
>```

This output indicates that both test cases have passed successfully. In case of a failure, there will be no error indicator, so you will need to manually verify the results.