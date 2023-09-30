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
        print(checksum1)
        numberinquestion = numberinquestion * 100
numberinquestion = pow(10, len(str(number)) - 1)
while numberinquestion > 1:
     b = number // (numberinquestion)
     if b > 9:
          b = b % 10
     checksum1 = checksum1 + b
     numberinquestion = numberinquestion // 100
     print(checksum1)







