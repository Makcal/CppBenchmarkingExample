## Build

First, install Conan packet manager. Then perform the following steps.

Install dependencies.
```bash
conan install . --build=missing -s=build_type=Debug
conan install . --build=missing -s=build_type=Release
```

Configure.
```bash
cmake --preset=conan-debug
cmake --preset=conan-release
```

Build.
```bash
cmake --build --preset=conan-debug
cmake --build --preset=conan-release
```

Run.
```bash
./build/Debug/bench
./build/Release/bench
```
