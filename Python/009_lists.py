scores = [85, 92, 78, 64, 90]

print("First score:", scores[0])
print("Last score:", scores[-1])
print("Number of scores:", len(scores))

scores.append(71)
print("After adding 71:", scores)

total = 0
for score in scores:
    total += score

average = total / len(scores)
print("Average:", round(average, 2))
