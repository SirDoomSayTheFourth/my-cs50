# TODO
import math
number = int(input("enter your credit card number:"))
numberinquestion = 100
checksum1 = 0
while numberinquestion < number * 10:
        b = (number % numberinquestion // (numberinquestion// 10)) * 2
        if b > 9:
            checksum1 = checksum1 + (b % 10) + (b // 10)
        else:
            checksum1 = checksum1 + b
        numberinquestion = numberinquestion * 100
        print(checksum1)
        print("b", b)


numberinquestion = 10
for i in range(8):
     b = (number % numberinquestion // (numberinquestion// 10))
     if b > 9:
          b = b % 10
     checksum1 = checksum1 + b
     numberinquestion = numberinquestion * 100
     print(checksum1)
     print("b", b)

numberinquestion = number / (pow(10, len(str(number)) - 2))
numberinquestion = math.floor(numberinquestion)
if checksum1 % 10 != 0:
    print("INVALID")
elif numberinquestion == 34 or numberinquestion == 37:
    print("AMEX")
elif numberinquestion > 49 and numberinquestion < 56:
    print("MASTERCARD")
elif math.floor(numberinquestion / 10) == 4:
    print("VISA")
else:
    print("INVALID")







