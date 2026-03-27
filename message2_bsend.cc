#include <mpi.h>
#include <iostream>

int main(int argc, char** argv) {
    MPI_Init(&argc, &argv);

    int rank;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    int data = 100;

    // Allocate buffer for buffered send
    int bufsize;
    MPI_Pack_size(1, MPI_INT, MPI_COMM_WORLD, &bufsize);
    bufsize += MPI_BSEND_OVERHEAD;
    char* buffer = new char[bufsize];
    MPI_Buffer_attach(buffer, bufsize);

    if (rank == 0) {
        // Buffered send to rank 2 (no hang even if rank 2 isn't ready)
        MPI_Bsend(&data, 1, MPI_INT, 2, 0, MPI_COMM_WORLD);
        std::cout << "Rank 0 sent data to rank 2 using Bsend\n";
    } else if (rank == 1) {
        // Only rank 1 receives from rank 0
        MPI_Recv(&data, 1, MPI_INT, 0, 0, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
        std::cout << "Rank 1 received data: " << data << "\n";
    }

    // Detach and free buffer
    MPI_Buffer_detach(&buffer, &bufsize);
    delete[] buffer;

    MPI_Finalize();
    return 0;
}
