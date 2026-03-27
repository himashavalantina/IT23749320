#include <mpi.h>
#include <iostream>
#include <vector>

int main(int argc, char** argv) {
    MPI_Init(&argc, &argv);

    int rank, size;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    int data = 123;

    // Allocate buffer for Bsend
    int bufsize;
    MPI_Pack_size(1, MPI_INT, MPI_COMM_WORLD, &bufsize);
    bufsize += MPI_BSEND_OVERHEAD;
    std::vector<char> buffer(bufsize);

    MPI_Buffer_attach(buffer.data(), bufsize);

    if (rank == 0) {
        // Only send to rank 1
        MPI_Bsend(&data, 1, MPI_INT, 1, 0, MPI_COMM_WORLD);
        std::cout << "Rank 0 sent data: " << data << " to rank 1 using Bsend" << std::endl;
    } else if (rank == 1) {
        int received;
        MPI_Recv(&received, 1, MPI_INT, 0, 0, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
        std::cout << "Rank 1 received data: " << received << std::endl;
    }

    MPI_Buffer_detach(buffer.data(), &bufsize);

    MPI_Finalize();
    return 0;
}
