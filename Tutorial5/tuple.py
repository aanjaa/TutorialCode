fruits = ("apple", "banana", "cherry")

print(fruits)
fruits[0] = "carrot"
print(fruits[0])
print(len(fruits))

# to modify a tuple, convert to list first
lst = list(fruits)
lst[0] = "carrot"
fruits = tuple(lst)
print(fruits)