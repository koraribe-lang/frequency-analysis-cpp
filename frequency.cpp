#include <cstddef>
#include <limits>
#include <iostream>
#include <map>
#include <vector>
#include <stdexcept>

std::map<int, std::size_t> frequency(const std::vector<int>& values) {
    std::map<int, std::size_t> counts;
    for (int value : values) {
        ++counts[value];
    }
    return counts;
}

int mostFrequent(const std::vector<int>& values) {
    if (values.empty()) {
        throw std::invalid_argument("Empty list");
    }

    auto counts = frequency(values);
    int result = counts.begin()->first;
    std::size_t highest = 0;

    for (const auto& entry : counts) {
        if (entry.second > highest) {
            highest = entry.second;
            result = entry.first;
        }
    }

    return result;
}

void check(bool condition, const char* label) {
    if (!condition) {
        throw std::logic_error(label);
    }
}

int main() {
    const std::map<int, std::size_t> expected{
        {1, 2}, {2, 1}, {3, 1}
    };

    check(frequency({1, 2, 1, 3}) == expected, "count repeated values");
    check(frequency({}).empty(), "empty count");
    check(frequency({-2, -2}).at(-2) == 2, "negative count");
    check(frequency({0}).at(0) == 1, "zero count");

    check(mostFrequent({80, 90, 80, 70}) == 80, "mode");
    check(mostFrequent({50}) == 50, "single value");
    check(mostFrequent({20, 10, 20, 10}) == 10, "tie");

    try {
        mostFrequent({});
        throw std::logic_error("Expected exception");
    } catch (const std::invalid_argument&) {
    }

    const int low = std::numeric_limits<int>::min();
    const int high = std::numeric_limits<int>::max();
    check(mostFrequent({high, low, high, low}) == low, "integer extremes");
    check(mostFrequent({-2, 0, 0, -2, 1}) == -2, "mixed tie");
    check(frequency({2, 3, 1, 1}) == expected, "permutation");

    std::cout << "11 checks passed\n";
    return 0;
}
