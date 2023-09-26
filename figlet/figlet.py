from pyfiglet import Figlet
import sys

if len(argv) > 1

      list = figlet.getFonts()
      if
      font = argv[2]
      if argv[1] != "-f" or != "-font"
            print("invalid usaghe lmaoe")
      elif font not in list
            print("invalid usaghe lmaoe")
word = input("input: ")
print("output: ")
figlet.setFont(font)
print(figlet.renderText(word))