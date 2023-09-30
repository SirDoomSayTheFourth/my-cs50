# TODO
number = int(input("enter your credit card number:"))
numberinquestion = 10
checksum1 = 0
while numberinquestion < number:
        checksum1 = checksum1 + (number % numberinquestion // (numberinquestion// 10) )
        print(checksum1)
        numberinquestion = numberinquestion * 100


