name = input("Enter your name: ")

print("Upper case:", name.upper())
print("Lower case:", name.lower())
print("Length:", len(name))
print("First letter:", name[0])

vowels = 0
for letter in name.lower():
    if letter in "aeiou":
        vowels += 1

print("Vowels:", vowels)
print(f"Hello, {name}!")
