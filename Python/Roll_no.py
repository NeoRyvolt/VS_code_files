import bisect

# Load data from a file or use defaults if the file doesn't exist
try:
    with open("data.txt", "r") as file:
        lines = file.readlines()
        Names = lines[0].strip().split(",")  # First line for names
        roll_no = list(map(int, lines[1].strip().split(",")))  # Second line for roll numbers
except FileNotFoundError:
    # Default data if the file doesn't exist
    Names = ["Harsh", "Ankush", "Anish", "Sajan"]
    roll_no = [29, 10, 8, 51]

while True:
    # Sort the lists to maintain alignment
    sorted_roll = sorted(roll_no)
    sorted_names = [name for _, name in sorted(zip(roll_no, Names))]

    # Display the sorted lists
    print(sorted_names)
    print(sorted_roll)

    # Accessing names from roll number
    a = int(input("Enter the roll number you want to search: "))

    # Binary search for the roll number in the sorted list
    index = bisect.bisect_left(sorted_roll, a)

    if index < len(sorted_roll) and sorted_roll[index] == a:
        print(sorted_names[index])  # Roll number found
    else:
        print("Person not found")
        new = input("Do you want to add the new roll number ('yes' or 'no')? ")
        if new.lower() == "yes":
            name = input("Enter the name: ")
            roll = int(input("Enter the roll number: "))
            Names.append(name)  # Add to original list
            roll_no.append(roll)  # Add to original list

    # Save updated data back to the file
    with open("data.txt", "w") as file:
        file.write(",".join(Names) + "\n")  # Save names as comma-separated
        file.write(",".join(map(str, roll_no)))  # Save roll numbers as comma-separated

    # Ask if the user wants to continue or exit
    continue_search = input("Do you want to search again? ('yes' or 'no'): ")
    if continue_search.lower() != "yes":
        break
