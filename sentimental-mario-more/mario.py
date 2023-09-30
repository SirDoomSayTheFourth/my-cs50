height = int(input("enter height "))
while height != int or height < 9:
    height = int (input("invalud, height must be lower than 9 and an int"))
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
