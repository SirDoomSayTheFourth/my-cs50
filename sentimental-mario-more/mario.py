while True:
    try:
       height = int(input("enter height "))
       while height > 8 or height < 0
            
       break
    except ValueError:
        print("invalid try again")
        continue
hashs = 1
for i in range(height):
    for b in range(height - hashs):
        print(" ", end = "")
    for c in range(hashs):
        print("#", end = "")
    print("  ", end = "")
    for c in range(hashs):
        print("#", end = "")
    print("")
    hashs = hashs + 1
