# import matplotlib.pyplot as plt
# n = [2000,10000,20000,30000,50000]
# time = [ 0.000094, 0.000600, 0.001312, 0.002133, 0.004147]  
# plt.plot(n, time, marker='o')
# plt.xlabel("Input size (n)")
# plt.ylabel("Time taken (seconds)")
# plt.title("Quick Sort: Time vs n")
# plt.grid(True)
# plt.show()
import matplotlib.pyplot as plt
n = [1000, 2000, 2500]
time = [0.000031, 0.000091, 0.000123]  
plt.plot(n, time, marker='o')
plt.xlabel("Input size (n)")
plt.ylabel("Time taken (seconds)")
plt.title("Quick sort: Time vs n")
plt.grid(True)
plt.show()