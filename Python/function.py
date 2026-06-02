#simple function with positional arguments

name= str(input("Enter your name: "))
age= int(input("enter your age: "))
def greet(name, age):
    print("Hello", name)
    print("Your age is", age)

greet(name,age)
greet(age,name)
2514165008