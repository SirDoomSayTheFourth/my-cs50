class Jar:
    def __init__(self, capacity=12):
        self.maxcookiejar = capacity

    def __str__(self):
        for x in range(capacity);
            print("🍪")

    def deposit(self, n):
        ...

    def withdraw(self, n):
        ...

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