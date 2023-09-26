from pyfiglet import Figlet
import sys
import random

figlet = Figlet()
figlet.getFonts()
if len(sys.argv) > 1:
      font = sys.argv[2]
      if font in figlet.getFonts() and sys.argv[1] == "-f" or "-font":
            figlet.setFont(font=font)
      else:
            print("invalid")
            sys.exit
else:

      font = font.getFonts()
      font = bruhlist[1]
      figlet.setFont(font=font)
word = input("input: ")
print("output: ")
print(figlet.renderText(word))



