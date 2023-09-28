class Jar:
    def __init__(self, capacity=12):
        self.maxcookiejar = capacity
        self.cookies = 12

    def __str__(self):
        cookie = ""
        for x in range(self.cookies):
             cookie = cookie + "🍪"
        return cookie


    def deposit(self, n):
        if (n + self.cookies) <= self.maxcookiejar:
            self.cookies = self.cookies + n
        else:
            return("not enough space in jar")

    def withdraw(self, n):
        if (n + self.cookies) >= 0:
           self.cookies = self.cookies - n
        else:
            return ("no more cookies :(")

    @property
    def capacity(self):
        return capacity

    @property
    def size(self):
        return self.cookies
def main():
    jar = Jar()
    jar.deposit(2)
    print(str(jar))
main()