# TODO
def issent(char):
    if char in ["!", ".", "?"]:
        return true
    else:
        return false
def main():
    text = input("Text: ")
    letters = 0
    sentences = 0
    words = 0
    for let in text:
        char = string[let]
        if char.isalpha():
            letters = letters + 1
        elif issent(char):
            sentences = sentences + 1
        else:
            words = words + 1
    index = round(0.0588 * (letters / words * 100) - 0.296 * (letters / sentences * 100) - 15.8)
    if index < 1:
        print("Before Grade 1")
    elif index > 16:
        print("Above Grade 16")
    else:
        print("Grade" ,index)
main()