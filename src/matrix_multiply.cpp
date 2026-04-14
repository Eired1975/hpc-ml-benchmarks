#include <iostream>
#include <vector>
#include <chrono>

// Function to multiply two matrices
void multiplyMatrices(const std::vector<std::vector<int>>& mat1,
                      const std::vector<std::vector<int>>& mat2,
                      std::vector<std::vector<int>>& result,
                      int N) {
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < N; ++k) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }
}

int main() {
    int N = 100; // Size of the matrices

    // Initialize matrices with some values
    std::vector<std::vector<int>> mat1(N, std::vector<int>(N, 1));
    std::vector<std::vector<int>> mat2(N, std::vector<int>(N, 2));
    std::vector<std::vector<int>> result(N, std::vector<int>(N));

    auto start = std::chrono::high_resolution_clock::now();

    multiplyMatrices(mat1, mat2, result, N);

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> duration = end - start;

    std::cout << "Matrix multiplication of size " << N << "x" << N << " completed in " << duration.count() << " seconds." << std::endl;

    // Optional: Print a small part of the result matrix to verify
    // std::cout << "Result[0][0]: " << result[0][0] << std::endl;

    return 0;
}
