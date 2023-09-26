from pyfiglet import Figlet
import sys

if len(argv) > 1:

      list = figlet.getFonts()
      font = sys.argv[2]
      if sys.argv[1] != "-f":
            print("invalid usaghe lmaoe")
      elif font not in list:
            print("invalid usaghe lmaoe")
word = input("input: ")
print("output: ")
figlet.setFont(font)
print(figlet.renderText(word))