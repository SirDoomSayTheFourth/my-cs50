from pyfiglet import Figlet
import sys

if len(sys.argv) > 1:
      figlet = Figlet()
      figlet.getFonts()
      list = figlet
      font = sys.argv[2]
      if sys.argv[1] != "-f":
            print("invalid usaghe lmaoe")
      elif font not in list:
            print("invalid usaghe lmaoe")
word = input("input: ")
print("output: ")
figlet.setFont(font)
print(figlet.renderText(word))