secret = 7
guess = int(input("Guess the number (1-10): "))
attempts = 1

while guess != secret:
    if guess < secret:
        print("Too low!")
    else:
        print("Too high!")
    guess = int(input("Try again: "))
    attempts += 1

print("Correct! You found it in", attempts, "attempts.")
