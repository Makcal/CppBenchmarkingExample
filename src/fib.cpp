#include "benchmark/benchmark.h"


long FibIter(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    long a = 0, b = 1;
    for (int i = 2; i <= n; i++) {
        long new_b = a + b;
        a = b;
        b = new_b;
    }
    return b;
}


long FibRecNonTail(int n) {
    if (n <= 2)
        return 1;
    return FibRecNonTail(n - 1) + FibRecNonTail(n - 2);
}


long FibRecTail(int n, long a, long b) {
    if (n == 0)
        return a;
    return FibRecTail(n - 1, b, a + b);
}




long sink;

void BM_FibIter(benchmark::State& state) {
    while (state.KeepRunning()) {
        sink = FibIter(state.range(0));
    }
}
void BM_FibRecNonTail(benchmark::State& state) {
    while (state.KeepRunning()) {
        sink = FibRecNonTail(state.range(0));
    }
}
void BM_FibRecTail(benchmark::State& state) {
    while (state.KeepRunning()) {
        sink = FibRecTail(state.range(0), 0, 1);
    }
}


int start = 5;
int end = 26;

BENCHMARK(BM_FibIter)->Range(start, end);
BENCHMARK(BM_FibRecNonTail)->Range(start, end);
BENCHMARK(BM_FibRecTail)->Range(start, end);

BENCHMARK_MAIN();
