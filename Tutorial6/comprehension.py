list= []
for i in range(11):
    if i % 2 == 0:
        list.append(i)
print(list)


list = [i for i in range(11) if i %2 == 0]
print(list)


squares = [x**2 for x in range(1, 6)]
print(squares)


words = ["hello", "world", "python"]
uppercase = [word.upper() for word in words]
print(uppercase)


squares = {x: x**2 for x in range(1, 6)}
print(squares)