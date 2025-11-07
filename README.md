# 1. Configure (create 'build' folder and load GTest)
cmake -B build -S .

# 2. Build
cmake --build build

# 3. Run tests
cd build
ctest --output-on-failure