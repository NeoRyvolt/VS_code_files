a = "string representation"
print(a)
print(len(a))
print(a.capitalize())
print(a.rstrip())
print(a.split("i"))
def reverse(x):
    return x[::-1]

print(reverse(a))
# to check wether a word is palindrome
a= str(input("enter the word"))

if a == reverse(a):
    print(f"{a} is a palindrome")
else:
    print(f"{a} is not a palindrome")