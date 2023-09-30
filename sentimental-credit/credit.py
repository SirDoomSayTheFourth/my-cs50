# TODO
number = int(input("enter your credit card number:"))
numberinquestion = 100
checksum1 = 0
while numberinquestion < number:
        b = (number % numberinquestion // (numberinquestion// 10)) * 2
        checksum1 = checksum1 + b
        print(checksum1)
        numberinquestion = numberinquestion * 100


