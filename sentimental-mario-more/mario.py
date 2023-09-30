height = int(input("enter height"))
hashs = 1
for i in range(height):
    for b in range(height - hashs):
        print(" ")
    for c in range(hashs):
        print("#")
    print(" ")
    for c in range(hashs):
        print("#")
    for b in range(height - hashs):
        print(" ")
