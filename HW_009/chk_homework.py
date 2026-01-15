import subprocess
import os
import platform
import sys

# Directory containing test cases
TEST_CASE_DIR = "test_cases"
VALIDATOR_FILE = "validator.py"

# Detect platform and set executable name
if platform.system() == "Windows":
    EXECUTABLE = "homework.exe"  # Windows executable
else:
    EXECUTABLE = "./homework"  # Unix-based executable (Linux/Mac)

def run_test(input_file, expected_file, validator_module=None):
    """Run a single test case."""
    # Read input
    with open(input_file, "r") as infile:
        input_data = infile.read()

    # Run the program with the input
    try:
        process = subprocess.run(
            EXECUTABLE,
            input=input_data,
            text=True,
            capture_output=True,
            timeout=5 # Timeout to prevent infinite loops
        )
    except subprocess.TimeoutExpired:
        print("*" * 30, f"{input_file} failed (Timed Out)!", "*" * 30)
        return False

    # Capture the actual output
    actual_output = process.stdout.strip()
    
    # Validation Logic
    if validator_module:
        # Custom Validation
        validation_result, message = validator_module.validate(input_data, actual_output)
        if validation_result:
             print("*"*30,f"{input_file} passed (Custom Validator)!", "*"*30)
             return True
        else:
             print("*" * 30, f"{input_file} failed (Custom Validator)!", "*" * 30)
             print(f"Validator Message: {message}")
             print("-" * 30, "Actual Output", "-" * 30)
             print(actual_output)
             return False
    else:
        # Standard Exact Match Validation
        with open(expected_file, "r") as expfile:
            expected_output = expfile.read().strip()
        
        if actual_output == expected_output:
            print("*"*30,f"{input_file} passed!", "*"*30)
            return True
        else:
            print("*" * 30, f"{input_file} failed!", "*" * 30)
            print("-" * 30, "Expected", "-" * 30)
            print(expected_output)
            print("-" * 30, "Actual", "-" * 30)
            print(actual_output)
            return False

def main():
    """Main test runner."""
    # Ensure the executable exists
    if not os.path.isfile(EXECUTABLE):
        print(f"Executable '{EXECUTABLE}' not found!")
        return

    # Load Validator if exists
    validator = None
    if os.path.exists(VALIDATOR_FILE):
        try:
            import importlib.util
            spec = importlib.util.spec_from_file_location("validator", VALIDATOR_FILE)
            validator = importlib.util.module_from_spec(spec)
            spec.loader.exec_module(validator)
            print("loaded custom validator")
        except Exception as e:
            print(f"Failed to load validator: {e}")

    # Iterate over test cases
    if not os.path.isdir(TEST_CASE_DIR):
        print(f"Directory {TEST_CASE_DIR} not found.")
        return

    test_files = sorted(os.listdir(TEST_CASE_DIR))
    input_files = [f for f in test_files if f.endswith("input.txt")]
    success = True

    for input_file in input_files:
        case_num = input_file.replace("_input.txt", "")
        expected_file = os.path.join(TEST_CASE_DIR, f"{case_num}_expected.txt")
        input_file_path = os.path.join(TEST_CASE_DIR, input_file)

        # For custom validator, expected file is optional, but usually present for reference
        # We will require expected_file to exist only if no validator, or just ignore if validator handles logic
        # But our standard structure always has expected files.
        if not validator and not os.path.isfile(expected_file):
            print(f"Expected output file '{expected_file}' missing for test case {case_num}!")
            success = False
            continue

        if not run_test(input_file_path, expected_file, validator):
            success = False

    if success:
        print("*"*60)
        print("OK. All test cases passed!")
    else:
        print("*"*60)
        print("(>= 1) test cases failed.")
        sys.exit(1)

if __name__ == "__main__":
    main()