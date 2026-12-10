class Person:
    classVar = "person"
    name = "NAME"

    def __init__(self, name, age):
        self.name = name
        self.age = age

    def instance_method(self):
        print(f"My name is {self.name}")
        print(f"accessing classVar from instance_method: {self.classVar}")

    @staticmethod
    def greet():
        print("Hello from static method")

    @classmethod
    def show_class_var(cls):
        print(f"classVar = {cls.classVar}")
        print(f"classVar = {cls.name}")


p1 = Person("Lebron", 25)
p2 = Person("James", 30)

p1.instance_method()
Person.instance_method()

Person.greet()
p1.greet()

Person.show_class_var()
p1.show_class_var()

print(Person.classVar)
print(p1.classVar)

print(p1.name)
