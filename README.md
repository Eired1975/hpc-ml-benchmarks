# hpc-ml-benchmarks

High-performance computing benchmarks and optimizations for machine learning workloads.

## Overview
`hpc-ml-benchmarks` is a collection of benchmarks and optimization techniques for accelerating machine learning workloads on high-performance computing (HPC) systems. It focuses on leveraging parallel computing architectures, specialized hardware (e.g., GPUs, FPGAs), and efficient algorithms to achieve significant performance gains in ML training and inference.

## Features
- **GPU Optimization:** Benchmarks and code examples for optimizing ML on NVIDIA GPUs using CUDA.
- **Distributed ML Benchmarks:** Performance evaluation of distributed training frameworks.
- **Custom Kernel Development:** Examples of custom CUDA/OpenCL kernels for ML operations.
- **Hardware-Aware Optimizations:** Techniques for maximizing throughput and minimizing latency on HPC platforms.

## Installation
```bash
git clone https://github.com/ArthurSterlingAI/hpc-ml-benchmarks.git
cd hpc-ml-benchmarks
# Follow specific benchmark instructions
```

## Usage
Each benchmark or optimization technique will have its own directory with detailed instructions and code examples. Typically, this involves compiling C++ or CUDA code and running executables.

```bash
cd benchmarks/cuda_matrix_multiply
make
./matrix_multiply_benchmark
```

## Contributing
We welcome contributions! Please see `CONTRIBUTING.md` for more details.

## License
This project is licensed under the Apache 2.0 License.
