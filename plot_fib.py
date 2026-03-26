import matplotlib.pyplot as plt

# -----------------------------
# Timing data
# -----------------------------
threads = [1, 2, 3, 4, 5]
time_fib = [0.007486, 0.007565, 0.007604, 0.007635, 0.007755]

# -----------------------------
# Time vs Threads
# -----------------------------
plt.figure()
plt.plot(threads, time_fib, marker='o', linestyle='-', color='blue')
plt.title("Time vs Number of Threads - Fibonacci OpenMP")
plt.xlabel("Number of Threads")
plt.ylabel("Time (seconds)")
plt.grid(True)
plt.xticks(threads)
plt.savefig("time_vs_threads.png")  # save as PNG

# -----------------------------
# Speedup vs Threads
# -----------------------------
speedup_fib = [time_fib[0]/t for t in time_fib]

plt.figure()
plt.plot(threads, speedup_fib, marker='o', linestyle='-', color='green')
plt.title("Speedup vs Number of Threads - Fibonacci OpenMP")
plt.xlabel("Number of Threads")
plt.ylabel("Speedup")
plt.grid(True)
plt.xticks(threads)
plt.savefig("speedup_vs_threads.png")  # save as PNG

print("Plots saved as 'time_vs_threads.png' and 'speedup_vs_threads.png'")
