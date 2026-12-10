s = "hello"
print("Original:", s)

for character in s:
    print(character, end = " ")

print()



print(s[0])
s[0] = "H"
print(s)

s1 = "H" + s[1:]
print(s1)
s.replace("h","H")
print(s)



