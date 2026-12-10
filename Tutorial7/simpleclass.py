class Person:
    def __init__(self, name, age):
        self.name = name
        self.__age = age

    def greet(self):
        print(f"Hello, my name is {self.name}")



p1 = Person("John", 25)
p2 = Person("Alice", 30)

print(p1.name)
print(p2.name)

print(p1.__age)
print(p1.age)
print(p2._Person__age)
 
p1.greet()
p2.greet()