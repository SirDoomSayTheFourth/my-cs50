try:
    height = int(input("enter height "))
except ValueError:
    print("invalid height")
hashs = 1
for i in range(height):
    for b in range(height - hashs):
        print(" ", end = "")
    for c in range(hashs):
        print("#", end = "")
    print("  ", end = "")
    for c in range(hashs):
        print("#", end = "")
    for b in range(height - hashs):
        print(" ", end = "")
    print("")
    hashs = hashs + 1
