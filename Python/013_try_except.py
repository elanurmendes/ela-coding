def read_number(message):
    while True:
        try:
            return float(input(message))
        except ValueError:
            print("That is not a number. Try again.")


first = read_number("First number: ")
second = read_number("Second number: ")

try:
    result = first / second
except ZeroDivisionError:
    print("Cannot divide by zero.")
else:
    print("Result:", round(result, 2))

print("Program finished.")
