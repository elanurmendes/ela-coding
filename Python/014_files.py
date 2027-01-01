count = 0

with open("shopping.txt", "w") as file:
    while True:
        item = input("Add an item (empty to stop): ")
        if item == "":
            break
        file.write(item + "\n")
        count += 1

print("Saved items:", count)

with open("shopping.txt", "r") as file:
    number = 1
    for line in file:
        print(f"{number}. {line.strip()}")
        number += 1
