# Function to convert numeric representation to string representation
# Importing necessary library
import num2words
from num2words import num2words

# Function to convert numeric value to string representation in words
def number_to_words(number):
    return num2words(number)

# Example usage
numeric_value = 124
string_representation = number_to_words(numeric_value)
print(f"Numeric Value: {numeric_value}")
print(f"String Representation: {string_representation}")