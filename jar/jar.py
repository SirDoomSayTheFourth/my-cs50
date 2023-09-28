class Jar:
    def __init__(self, capacity=12):
        self.maxcookiejar = capacity
        self.cookies = 12

    def __str__(self):
        for x in range(self.cookies - 2):
             cookie +="🍪"
        return cookie


    def deposit(self, n):
        self.cookies = self.cookies + n

    def withdraw(self, n):
        self.cookies = self.cookies - n

    @property
    def capacity(self):
        return capacity

    @property
    def size(self):
        return self.cookies
def main():
    jar = Jar()
    print(str(jar))
main()