#include <mpi.h>
#include <iostream>

int main(int argc, char** argv) {
    MPI_Init(&argc, &argv);

    int rank, size;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    long long N = 10000000;
    long long local_sum = 0;
    long long sum = 0;

    // Divide work among processes
    long long chunk = N / size;
    long long start = rank * chunk + 1;
    long long end = (rank == size - 1) ? N : start + chunk - 1;

    for (long long i = start; i <= end; ++i) {
        local_sum += i;
    }

    if (rank != 0) {
        MPI_Send(&local_sum, 1, MPI_LONG_LONG, 0, 0, MPI_COMM_WORLD);
    } else {
        sum = local_sum;
        for (int i = 1; i < size; ++i) {
            long long temp;
            MPI_Recv(&temp, 1, MPI_LONG_LONG, MPI_ANY_SOURCE, 0, MPI_COMM_WORLD, MPI_STATUS_IGNORE); // ANY_SOURCE
            sum += temp;
        }
        std::cout << "Total sum with MPI_ANY_SOURCE = " << sum << "\n";
    }

    MPI_Finalize();
    return 0;
}
