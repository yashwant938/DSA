#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>
using namespace std;

// Exception-safe critical section using RAII std::lock_guard<std::mutex>.
// Guarantees deterministic counter == 200000 with zero lost updates or leaked locks.
int counter = 0;
mutex mtx;

void increment() {
    for (int i = 0; i < 100000; i++) {
        lock_guard<mutex> guard(mtx);
        counter++;
    }
}

int main() {
    auto startTime = chrono::high_resolution_clock::now();

    thread t1(increment);
    thread t2(increment);
    t1.join();
    t2.join();

    auto endTime = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(endTime - startTime);

    cout << "Counter: " << counter << '\n';
    cout << "Time: " << duration.count() << " us\n";
    return 0;
}
