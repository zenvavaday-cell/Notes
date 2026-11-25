#NOTE: I am writing this file in python as a reference since it is my first language and my most proficient one too
# There are majoritatively 2 approaches of writing a function - iterative and recursive
# Iterative
def walking(steps):
    for step in range(1, steps + 1):
        print(f"This is your {step}th step.")
steps_walked = int(input("Enter the number of steps covered today: "))
walking(steps_walked);

# Recursive
def factorial(n):
    if n == 0:
        return 1
    else:
        return n * factorial(n-1)

factorial_no = float(input("Enter a number to find the factorial of: "))
print(f"The factorial of the number {factorial_no} is", factorial(factorial_no))

def countdown(n):
    # Base Case: Stops recursion from going in a loop forever
    if n <= 0:
        print("Launch initiated")
        return
    else:
        print(n)
        countdown(n-1)
countdown(10) # Hardcoded
