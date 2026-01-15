import random

N = 50000
MAX_VAL = 10**18
random.seed(42)

# Generate list
nums = [random.randint(1, MAX_VAL) for _ in range(N)]

# Generate queries
queries = random.sample(nums, 5) + [random.randint(1, MAX_VAL) for _ in range(5)]

# Write input (No N at the start)
with open("HW_004/test_cases/02_large_input.txt", "w") as f:
    f.write("\n".join(map(str, nums)) + "\n")
    f.write("-\n")
    f.write("\n".join(map(str, queries)) + "\n")

# Copy to HW_005
import shutil
shutil.copy("HW_004/test_cases/02_large_input.txt", "HW_005/test_cases/02_large_input.txt")
