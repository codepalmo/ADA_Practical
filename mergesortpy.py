# import matplotlib.pyplot as plt
# n = [2000,10000,15000,25000,40000]
# time = [0.000453, 0.002481, 0.003808, 0.006294, 0.009928]  
# plt.plot(n, time, marker='o')
# plt.xlabel("Input size (n)")
# plt.ylabel("Time taken (seconds)")
# plt.title("Merge Sort: Time vs n")
# plt.grid(True)
# plt.show()
import matplotlib.pyplot as plt
n = [1000,2000,2500]
time = [ 0.000070, 0.000217, 0.000269]  
plt.plot(n, time, marker='o')
plt.xlabel("Input size (n)")
plt.ylabel("Time taken (seconds)")
plt.title("Merge sort: Time vs n")
plt.grid(True)
plt.show()