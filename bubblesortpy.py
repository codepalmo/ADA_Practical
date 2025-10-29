# import matplotlib.pyplot as plt
# n = [2000, 3000, 4000]
# time = [0.004648, 0.011272, 0.019447]  
# plt.plot(n, time, marker='o')
# plt.xlabel("Input size (n)")
# plt.ylabel("Time taken (seconds)")
# plt.title("Bubble Sort: Time vs n")
# plt.grid(True)
# plt.show()
import matplotlib.pyplot as plt
n = [1000, 2000, 2500]
time = [ 0.001660, 0.005521, 0.008435]  
plt.plot(n, time, marker='o')
plt.xlabel("Input size (n)")
plt.ylabel("Time taken (seconds)")
plt.title("Bubble sort: Time vs n")
plt.grid(True)
plt.show()