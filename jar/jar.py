class Jar:
    def __init__(self, capacity=12):
        self.maxcookiejar = capacity

    def __str__(self):
        for x in range(capacity);
            print("🍪")

    def deposit(self, n):
        self.cookies = self.cookies + n

    def withdraw(self, n):
        self.cookies = self.cookies - n

    @property
    def capacity(self):
        ...

    @property
    def size(self):
        ...
def main();
    jar = Jar()
    print(str(jar.capacity))
main()