height = int(input("enter height"))
hashs = 1
for i in range(height):
    for b in range(height - hashs):
        print(" ", end = "")
    for c in range(hashs):
        print("#", end = "")
    print(" ")
    for c in range(hashs):
        print("#", end = "")
    for b in range(height - hashs):
        print(" ", end = "")
