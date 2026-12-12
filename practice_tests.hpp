#pragma once
#include <bits/stdc++.h>

namespace practice {
struct Tests {
    int passed = 0;
    int total = 0;

    template<class Test>
    void check(Test test) {
        ++total;
        std::string detail;
        bool ok = false;
        try {
            ok = test();
        } catch (const std::exception& error) {
            detail = error.what();
        } catch (...) {
            detail = "unexpected exception";
        }
        passed += ok;
        std::cout << "Case " << total << ": " << (ok ? "PASS" : "FAIL");
        if (!detail.empty()) std::cout << " (" << detail << ")";
        std::cout << std::endl;
    }

    int finish() const {
        std::cout << passed << "/" << total << " passed\n";
        return passed == total ? 0 : 1;
    }
};

template<class T>
T sorted(T values) {
    std::sort(values.begin(), values.end());
    return values;
}

inline std::vector<std::vector<int>> groups(std::vector<std::vector<int>> rows) {
    for (auto& row : rows) std::sort(row.begin(), row.end());
    return sorted(rows);
}

template<class Print>
std::string output(Print print) {
    std::ostringstream buffer;
    auto* original = std::cout.rdbuf(buffer.rdbuf());
    try { print(); }
    catch (...) { std::cout.rdbuf(original); throw; }
    std::cout.rdbuf(original);
    std::istringstream lines(buffer.str());
    std::string result, line;
    while (std::getline(lines, line)) {
        line.erase(line.find_last_not_of(" \t\r") + 1);
        result += line + "\n";
    }
    while (!result.empty() && result.back() == '\n') result.pop_back();
    return result;
}
} // namespace practice

