#include <mpi.h>
#include <iostream>

int main(int argc, char** argv) {
    MPI_Init(&argc, &argv);

    int rank;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    int data = 100;

    if (rank == 0) {
        // Send to rank 2, but rank 2 is not receiving
        MPI_Send(&data, 1, MPI_INT, 2, 0, MPI_COMM_WORLD);
        std::cout << "Rank 0 sent data to rank 2\n";
    } else if (rank == 1) {
        // Only rank 1 is receiving from rank 0
        MPI_Recv(&data, 1, MPI_INT, 0, 0, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
        std::cout << "Rank 1 received data: " << data << "\n";
    }

    MPI_Finalize();
    return 0;
}
