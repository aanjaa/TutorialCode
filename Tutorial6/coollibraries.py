import math

print("Square root:", math.sqrt(144))

import random

print("Random number:", random.randint(1, 100))

import datetime as dt

print("Today:", dt.date.today())

import numpy as np

scores = np.array([85, 92, 78, 96, 88])

print("Scores:", scores)
print("Average:", np.mean(scores))
print("Highest:", np.max(scores))


import matplotlib.pyplot as plt

plt.bar(["Alice", "Bob", "Charlie", "Diana", "Eve"], scores)
plt.title("Student Scores")
plt.ylabel("Score")
plt.show()
