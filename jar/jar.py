class Jar:
    def __init__(self, capacity=12):
        self.maxcookiejar = capacity
        self.cookies = 9


    def __str__(self):
        cookie = ""
        for x in range(self.cookies):
             cookie = cookie + "🍪"
        return cookie


    def deposit(self, n):
        if (n + self.cookies) > self.maxcookiejar:
            print("not enough space in jar")
        else:
           self.cookies = self.cookies + n
    def withdraw(self, n):
        if (self.cookies - 10) < 0:
           print("no more cookies :(")
        else:
            self.cookies = self.cookies - n
    @property
    def capacity(self):
        return capacity

    @property
    def size(self):
        return self.cookies
def main():
    jar = Jar()
    jar.withdraw(10)
    print(str(jar))
main()