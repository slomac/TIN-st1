import matplotlib.pyplot as plt
import numpy as np

x = np.linspace(0, 5, 200)
y = x**2

plt.plot(x, y, label="x^2")
plt.title("wykres funkcji kwadratowej")
plt.xlabel("x")
plt.ylabel("x^2")
plt.xlim(0, 5)  # opcjonalnie: usuwa drobny margines po bokach osi X
plt.grid(True)
plt.legend()
plt.show()