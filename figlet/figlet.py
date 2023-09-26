from pyfiglet import Figlet
import sys
import random

figlet = Figlet()
figlet.getFonts()
print(sys.argv[1])
if len(sys.argv) > 1:
      font = sys.argv[2]
      if font in figlet.getFonts() and sys.argv[1] == "-f" or "-font":
            figlet.setFont(font=font)
      else:
            print("invalid")
            sys.exit
else:
      font = figlet.getFonts()
      figlet.setFont(font=random.choice(font))
word = input("input: ")
print("output: ")
print(figlet.renderText(word))



