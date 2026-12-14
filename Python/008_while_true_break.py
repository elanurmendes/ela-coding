total = 0
count = 0

while True:
    number = int(input("Enter a number (0 to stop): "))
    if number == 0:
        break
    total += number
    count += 1

print("You entered", count, "numbers.")
print("Total:", total)
