a = {"x": 1, "y": 2}
a["x"] = 99
print(a)
a["x"] = 99
print(a)

print(a.get("b"))
print(a["b"])
print(a.pop("b"))
print(a)
