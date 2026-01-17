import random

answer = random.randint(1, 50)
hp = 7

print("=== Guess Game ===")
print("Number: 1 ~ 50")
print("Try to guess!\n")

while hp > 0:
    print("HP:", hp)
    x = input("Input number: ")

    if not x.isdigit():
        print("Invalid")
        continue

    n = int(x)

    if n == answer:
        print("You Win!")
        break
    elif n < answer:
        print("Higher")
    else:
        print("Lower")

    hp -= 1

if hp == 0:
    print("Game Over")
    print("Answer was:", answer)