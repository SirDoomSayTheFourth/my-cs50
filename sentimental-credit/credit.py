# TODO
number = int(input("enter your credit card number:"))
numberinquestion = 100
checksum1 = 0
while numberinquestion < number:
        b = (number % numberinquestion // (numberinquestion// 10)) * 2
        if b > 9:
            checksum1 = checksum1 + (b % 10) + (b // 10)
        else:
            checksum1 = checksum1 + b
numberinquestion = pow(10, len(number))
while numberinquestion > number:



        print(checksum1)
        numberinquestion = numberinquestion * 100


