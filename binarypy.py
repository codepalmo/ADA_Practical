import matplotlib.pyplot as plt
n = [500,2000,5000,10000,50000]
time = [ 0.000006, 0.000029, 0.000073,0.000126,0.000670 ]  
plt.plot(n, time, marker='o')
plt.xlabel("Input size (n)")
plt.ylabel("Time taken (seconds)")
plt.title("Binary Search: Time vs n")
plt.grid(True)
plt.show()
