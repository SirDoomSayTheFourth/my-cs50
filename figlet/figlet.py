from pyfiglet import Figlet
import sys


figlet = Figlet()
figlet.getFonts()
word = input("input: ")
font = sys.argv[2]
print("output: ")
figlet.setFont(font=font)
print(figlet.renderText(word))