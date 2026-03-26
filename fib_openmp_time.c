#include <stdio.h>
#include <omp.h>

int fib(int n) {
    if (n < 2)
        return n;
    else
        return fib(n-1) + fib(n-2);
}

int main() {
    int n = 30; // Fibonacci number
    double start, end;
    int result;

    start = omp_get_wtime();

    #pragma omp parallel
    {
        #pragma omp single
        result = fib(n);
    }

    end = omp_get_wtime();

    printf("fib(%d) = %d\n", n, result);
    printf("Time taken: %f seconds\n", end - start);

    return 0;
}
