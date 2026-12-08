#include <cuda_runtime.h>

#include <iostream>

int main() {
    int count = 0;
    const auto status = cudaGetDeviceCount(&count);
    if (status != cudaSuccess) {
        std::cerr << "CUDA device query failed: " << cudaGetErrorString(status) << '\n';
        return 1;
    }
    std::cout << "CUDA devices: " << count << '\n';
    return count > 0 ? 0 : 1;
}
