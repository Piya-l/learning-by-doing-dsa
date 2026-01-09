import subprocess
import os
import platform

# Directory containing test cases
TEST_CASE_DIR = "test_cases"

# Detect platform and set executable name
if platform.system() == "Windows":
    EXECUTABLE = "homework.exe"  # Windows executable
else:
    EXECUTABLE = "./homework"  # Unix-based executable (Linux/Mac)

def run_test(input_file, expected_file):
    """Run a single test case."""
    # Read input
    with open(input_file, "r") as infile:
        input_data = infile.read()

    # Run the program with the input
    process = subprocess.run(
        EXECUTABLE,
        input=input_data,
        text=True,
        capture_output=True
    )

    # Capture the actual output
    actual_output = process.stdout.strip()

    # Read expected output
    with open(expected_file, "r") as expfile:
        expected_output = expfile.read().strip()

    # Compare actual and expected outputs
    if actual_output == expected_output:
        print("*"*30,f"{input_file} passed!","*"*30)
        return True
    else:
        print("*" * 30, f"{input_file} failed!", "*" * 30)
        print("-" * 30, "Expected (no input is shown here)", "-" * 30)
        print(expected_output)
        print("-" * 30, "Actual (no input is shown here)", "-" * 30)
        print(actual_output)
        return False

def main():
    """Main test runner."""
    # Ensure the executable exists
    if not os.path.isfile(EXECUTABLE):
        print(f"Executable '{EXECUTABLE}' not found!")
        return

    # Iterate over test cases
    test_files = sorted(os.listdir(TEST_CASE_DIR))
    input_files = [f for f in test_files if f.endswith("input.txt")]
    success = True

    for input_file in input_files:
        case_num = input_file.replace("_input.txt", "")
        expected_file = os.path.join(TEST_CASE_DIR, f"{case_num}_expected.txt")
        input_file_path = os.path.join(TEST_CASE_DIR, input_file)

        if not os.path.isfile(expected_file):
            print(f"Expected output file '{expected_file}' missing for test case {case_num}!")
            success = False
            continue

        if not run_test(input_file_path, expected_file):
            success = False

    if success:
        print("*"*60)
        print("OK. All test cases passed!")
    else:
        print("*"*60)
        print("(>= 1) test cases failed.")

if __name__ == "__main__":
    main()