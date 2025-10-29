# import matplotlib.pyplot as plt
# n = [2000,3000,4000,5000,6000]
# time = [ 0.002183, 0.004933, 0.005014, 0.009090, 0.014380]  
# plt.plot(n, time, marker='o')
# plt.xlabel("Input size (n)")
# plt.ylabel("Time taken (seconds)")
# plt.title("Insertion Sort: Time vs n")
# plt.grid(True)
# plt.show()
import matplotlib.pyplot as plt
n = [500, 800, 1000, 1200]
time = [ 0.000227,0.000582, 0.000976, 0.001276]  
plt.plot(n, time, marker='o')
plt.xlabel("Input size (n)")
plt.ylabel("Time taken (seconds)")
plt.title("Insertion sort: Time vs n")
plt.grid(True)
plt.show()