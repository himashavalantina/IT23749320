# SE3082 – Lab 06 (MPI & OpenMP Parallel Programming)

## Student Information

**Name:** Himasha Valantina
**Student ID:** IT23749320
**Module:** SE3082 – Parallel Computing
**Lab:** Lab 06 – MPI and OpenMP
**Year:** 2026

---

## 📌 Lab Objectives

* Write recursive OpenMP programs
* Write MPI parallel programs
* Measure performance using execution time and speedup
* Understand MPI communication methods such as Buffered Send and MPI_ANY_SOURCE

---

## 🧪 Exercises

### Exercise 02 – OpenMP Fibonacci (Task Parallelism)

Parallelized recursive Fibonacci program using OpenMP task parallelism.

**Files:**

* fib_openmp.c
* fib_openmp_time.c

**Compilation:**

```
gcc fib_openmp.c -fopenmp -o fib_openmp
gcc fib_openmp_time.c -fopenmp -o fib_openmp_time
```

**Run:**

```
./fib_openmp_time
```

---

### Exercise 03 – MPI Parallel Sum

Parallel program to compute the sum of numbers from 1 to 10,000,000 using MPI.

**Files:**

* mpi_sum.c
* mpi_sum_time.c

**Compilation:**

```
mpicc mpi_sum.c -o mpi_sum
mpicc mpi_sum_time.c -o mpi_sum_time
```

**Run:**

```
mpirun --oversubscribe -np 2 ./mpi_sum_time
```

---

### Exercise 04 – MPI Monte Carlo Pi Calculation

Parallel computation of Pi using Monte Carlo method with MPI.

---

### Exercise 05 – Performance Graphs

Performance was evaluated using execution time and speedup for different numbers of processors/threads.

### Time vs Number of Processors
This graph shows how execution time changes as the number of processors increases.

<p align="center">
  <img src="https://github.com/user-attachments/assets/3ffa4360-c527-40d7-bed6-fca1501dd768" width="600">
</p>

---

### Speedup vs Number of Processors
This graph shows the speedup achieved when increasing the number of processors.

<p align="center">
  <img src="https://github.com/user-attachments/assets/d8b8bddd-f6c9-4e4b-9009-940328b1ddfb" width="600">
</p>

Graphs generated using Python matplotlib:

* plot_fib.py
* plot_sum.py

**Run:**

```
python3 plot_fib.py
python3 plot_sum.py
```

---

### Exercise 06 – MPI Source and Destination Mismatch

Modified message passing program where source and destination do not match to observe behavior.

Also implemented Buffered Send (MPI_Bsend).

**Files:**

* message1.cc
* message2.cc
* message2_bsend.cc

---

### Exercise 07 – MPI_ANY_SOURCE

Reimplemented MPI sum program using `MPI_ANY_SOURCE` and compared performance with original MPI sum program.

**File:**

* exercise7_anysource.cpp

---

### Exercise 08 – MPI Buffered Send

Rewrote Exercise 6 using Buffered Send safely.

**Files:**

* exercise8_bsend.cpp
* exercise8_bsend_safe.cpp

---

## 📊 Performance Analysis

Performance was evaluated using:

* Execution Time
* Speedup
* Number of Threads / Processes

Graphs were generated using Python matplotlib.

---

## 🛠 Tools Used

* C Programming
* OpenMP
* MPI (OpenMPI)
* Python (Matplotlib)
* Git & GitHub
* AWS EC2 Linux

---

## ✅ Author

**Himasha Valantina**
IT23749320
SE3082 Parallel Computing Lab 06

