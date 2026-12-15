def greet(name):
    print(f"Hello, {name}!")


def add(a, b):
    return a + b


def is_even(number):
    return number % 2 == 0


greet("Ela")

result = add(4, 6)
print("4 + 6 =", result)

for n in range(1, 6):
    if is_even(n):
        print(n, "is even")
    else:
        print(n, "is odd")
