# Practice C Programming Language (Array and Pointer)

You will be creating and editing the `homework.c` file. Your task is to ensure that the program outputs the correct message and handles user input as specified.

## Instructions

1. **Create `homework.c`:**
   - Open the `homework.c` file.
   - The script should handle input from `stdin` (standard input).
   - Examples can be seen in the test_cases folder.
   - If no shapes exist, display "No shapes to display."
   - Ensure that the program takes user input and produces the following output message:

>*Example:*
>
>`1`
>`t`
>`5.0` 
>`10.0` 
>`5` 
>`5` 
>are user inputs.
>```
>Menu
>1. Add a shape
>2. Update a shape
>3. Delete a shape
>4. Display all shapes
>5. Exit
>Enter your choice: 1
>Enter the shape type (t for Triangle/r for Rectangle): t
>Enter the width of the shape: 5.0
>Enter the height of the shape: 10.0
>Shape added successfully!
>Menu
>1. Add a shape
>2. Update a shape
>3. Delete a shape
>4. Display all shapes
>5. Exit
>Enter your choice: 4
>Shape 0 --> Shape Type: t Width: 5.0 Height: 10.0 Area: 25.0
>Menu
>1. Add a shape
>2. Update a shape
>3. Delete a shape
>4. Display all shapes
>5. Exit
>Enter your choice: 5
>Exiting...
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