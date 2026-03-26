import matplotlib.pyplot as plt

# -----------------------------
# Timing data
# -----------------------------
threads = [1, 2, 3, 4]
time_sum = [0.002570, 0.001437, 0.000979, 0.002451]

# -----------------------------
# Time vs Threads
# -----------------------------
plt.figure()
plt.plot(threads, time_sum, marker='o', linestyle='-', color='blue')
plt.title("Time vs Number of Threads - Summation OpenMP")
plt.xlabel("Number of Threads")
plt.ylabel("Time (seconds)")
plt.grid(True)
plt.xticks(threads)
plt.savefig("time_vs_threads.png")  # save as PNG

# -----------------------------
# Speedup vs Threads
# -----------------------------
speedup_sum = [time_sum[0]/t for t in time_sum]

plt.figure()
plt.plot(threads, speedup_sum, marker='o', linestyle='-', color='green')
plt.title("Speedup vs Number of Threads - Summation OpenMP")
plt.xlabel("Number of Threads")
plt.ylabel("Speedup")
plt.grid(True)
plt.xticks(threads)
plt.savefig("speedup_vs_threads.png")  # save as PNG

print("Plots saved as 'time_vs_threads.png' and 'speedup_vs_threads.png'")
