import matplotlib.pyplot as plt

n = [80,800,2000,5000,7000]
time = [0.000002, 0.000011, 0.000030, 0.0005, 0.000113]  

plt.plot(n, time, marker='o')
plt.xlabel("Input size (n)")
plt.ylabel("Time taken (seconds)")
plt.title("Linear Search: Time vs n")
plt.grid(True)
plt.show()
