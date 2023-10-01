# TODO
def issent(char):
    if char in ["!", ".", "?"]:
        return True
    else:
        return False
def main():
    text = input("Text: ")
    letters = 0
    sentences = 0
    words = 1
    for char in text:
        if char.isalpha():
            letters = letters + 1
            print("let")
        elif issent(char):
            sentences = sentences + 1
            print("sent")
        else:
            words = words + 1
    index = round(0.0588 * (letters / words * 100) - 0.296 * (sentences / words * 100) - 15.8)
    if index < 1:
        print("Before Grade 1")
    elif index > 16:
        print("Above Grade 16")
    else:
        print("Grade" ,index)
main()