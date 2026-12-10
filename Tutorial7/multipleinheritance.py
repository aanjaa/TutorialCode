class A:
    def show(self):
        print("A")

class B:
    def show(self):
        print("B")

class C(A, B):
    def test(self):
        A().show()


c = C()
c.show()
c.test()