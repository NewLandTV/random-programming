import random

hp, atk = 20, 5
ehp, eatk = 15, 4

print("=== Dice Battle ===")
print("Press Enter to roll dice\n")

while hp > 0 and ehp > 0:
    print(f"Player HP:{hp}  Enemy HP:{ehp}")
    input("> ")

    d = random.randint(1, 6)
    dmg = d + atk
    ehp -= dmg
    print("You hit:", dmg)

    if ehp <= 0:
        break

    ed = random.randint(1, 6)
    edmg = ed + eatk
    hp -= edmg
    print("Enemy hit:", edmg)

if hp > 0:
    print("\nYOU WIN")
else:
    print("\nYOU LOSE")