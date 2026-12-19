ages = {"Ali": 20, "Zeynep": 19, "Mert": 21}

print("Ali is", ages["Ali"], "years old.")

ages["Elif"] = 22
ages["Mert"] = 22
print("All:", ages)

for name in ages:
    print(name, "->", ages[name])

search = input("Whose age do you want? ")
if search in ages:
    print(f"{search} is {ages[search]} years old.")
else:
    print(f"{search} is not in the list.")
