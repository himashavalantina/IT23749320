#include <stdio.h>
#include <mpi.h>

int main(int argc, char** argv) {
    int rank, size;
    long long local_sum = 0, total_sum = 0;
    int n = 10000000;

    MPI_Init(&argc, &argv);
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    int chunk = n / size;
    int start = rank * chunk + 1;
    int end = (rank == size - 1) ? n : (rank + 1) * chunk;

    for (int i = start; i <= end; i++) {
        local_sum += i;
    }

    MPI_Reduce(&local_sum, &total_sum, 1, MPI_LONG_LONG, MPI_SUM, 0, MPI_COMM_WORLD);

    if (rank == 0) {
        printf("Total Sum = %lld\n", total_sum);
    }

    MPI_Finalize();
    return 0;
}
