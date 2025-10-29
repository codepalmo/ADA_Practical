import matplotlib.pyplot as plt

# Matrix sizes
n = [64, 128, 256, 512]

# Times from your output
iterative = [0.002000, 0.012000, 0.060000,0.613000]
divide_conquer = [0.144000, 1.054000, 7.093000, 67.784000]
strassen = [0.092000, 0.518000, 3.699000, 39.414000]

# Plot each method
plt.plot(n, iterative, marker='o', label="Iterative")
plt.plot(n, divide_conquer, marker='s', label="Divide & Conquer")
plt.plot(n, strassen, marker='^', label="Strassen")

# Labels & Title
plt.xlabel("Matrix Size (n × n)")
plt.ylabel("Time taken (seconds)")
plt.title("Matrix Multiplication: Time vs Size")
plt.legend()
plt.grid(True)

# Show graph
plt.show()