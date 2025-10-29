# import matplotlib.pyplot as plt
# n = [1000,2000,3000,5000,7000]
# time = [ 0.000481, 0.001798, 0.004110, 0.011403, 0.022378]  
# plt.plot(n, time, marker='o')
# plt.xlabel("Input size (n)")
# plt.ylabel("Time taken (seconds)")
# plt.title("Selection Sort: Time vs n")
# plt.grid(True)
# plt.show()

import matplotlib.pyplot as plt
n = [500, 800, 1000, 1200]
time = [ 0.000506, 0.001256, 0.001910, 0.003207]  
plt.plot(n, time, marker='o')
plt.xlabel("Input size (n)")
plt.ylabel("Time taken (seconds)")
plt.title("Selection sort: Time vs n")
plt.grid(True)
plt.show()