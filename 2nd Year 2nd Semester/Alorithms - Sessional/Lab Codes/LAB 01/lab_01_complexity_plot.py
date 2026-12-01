
import matplotlib.pyplot as plt

n = list(range(10, 101, 10))

insertion_sort = [25,99,186,404,614,843,1358,1654,2195,2468]
selection_sort = [15,35,49,68,108,164,194,224,268,288]


n_sq = [x**2 for x in n]

plt.figure(figsize=(10, 6))

plt.plot(n, insertion_sort, marker='o', label='Insertion Sort')

plt.plot(n, selection_sort, marker='x', label='Selection Sort')

plt.plot(n, n_sq, marker='^', linestyle='--', label='n²')

plt.xlabel('Input Size (n)')
plt.ylabel('Swap Count')
plt.title('Comparison of Sorting Algorithms')

plt.xticks(n)
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.show()
