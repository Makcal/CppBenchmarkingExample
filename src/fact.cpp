#include "benchmark/benchmark.h"


long FactIter(int n) {
    long answer = 1;
    for (int i = 2; i <= n; i++)
        answer = answer * n;
    return answer;
}


long FactRecNonTail(int n) {
    if (n == 1)
        return 1;
    return FactRecNonTail(n - 1) * n;
}


long FactRecTail(int n, long result) {
    if (n == 1)
        return result;
    return FactRecTail(n - 1, n * result);
}




long sink;

void BM_FactIter(benchmark::State& state) {
    while (state.KeepRunning()) {
        sink = FactIter(state.range(0));
    }
}
void BM_FactRecNonTail(benchmark::State& state) {
    while (state.KeepRunning()) {
        sink = FactRecNonTail(state.range(0));
    }
}
void BM_FactRecTail(benchmark::State& state) {
    while (state.KeepRunning()) {
        sink = FactRecTail(state.range(0), 1);
    }
}


int start = 100;
int end   = 200000;

BENCHMARK(BM_FactIter)->Range(start, end);
BENCHMARK(BM_FactRecNonTail)->Range(start, end);
BENCHMARK(BM_FactRecTail)->Range(start, end);

BENCHMARK_MAIN();
