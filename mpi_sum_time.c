#include <stdio.h>
#include <mpi.h>

int main(int argc, char** argv) {
    MPI_Init(&argc, &argv);

    int rank, size;

    // Get the rank (ID) of this process
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    // Get the total number of processes
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    double start, end;

    if(rank == 0) {
        printf("Running on %d processes\n", size);
    }

    MPI_Barrier(MPI_COMM_WORLD); // synchronize all processes
    start = MPI_Wtime();

    // --- Example sum computation (1 to 1000000) ---
    long long local_sum = 0;
    long long n = 1000000;
    for(long long i = rank + 1; i <= n; i += size) {
        local_sum += i;
    }

    // Reduce all local sums to rank 0
    long long total_sum = 0;
    MPI_Reduce(&local_sum, &total_sum, 1, MPI_LONG_LONG, MPI_SUM, 0, MPI_COMM_WORLD);

    end = MPI_Wtime();

    if(rank == 0) {
        printf("Total sum = %lld\n", total_sum);
        printf("Time taken = %f seconds\n", end - start);
    }

    MPI_Finalize();
    return 0;
}
