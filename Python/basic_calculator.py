#basic calculation

def add(a, b):
    return a + b

def subtract(a, b):
    return a - b

def multiply(a, b):
    return a * b

def divide(a, b):
    if b == 0:
        return "Error: Division by zero"
    return a / b

def factorial(a):
    x= a
    y=x
    for i in range(x-1,0, -1):
        x *= i

    print(f"The factorial of {y} is {x}")

#testing the functions

x= int(input("Enter the first number"))

y= int(input("Enter the second number"))

print("chose an operation")

print("1. Addition")
print("2. Subtraction")
print("3. Multiply")
print("4. Divide")
print("5. Factorial")

choice = int(input("Enter your choice (1/2/3/4): "))

match choice:
    case 1:
        print(add(x, y))
    case 2:
        print(subtract(x, y))
    case 3:
        print(multiply(x, y))
    case 4:
        print(divide(x, y))
    case 5:
        factorial(x)
    case _:
        print("Invalid choice")