#include <cassert>
#include <iostream>
#include <map>
#include <vector>
#include <stdexcept>

std::map<int, int> frequency(const std::vector<int>& values) {
    std::map<int, int> counts;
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
    int highest = 0;

    for (const auto& entry : counts) {
        if (entry.second > highest) {
            highest = entry.second;
            result = entry.first;
        }
    }

    return result;
}

int main() {
    const std::map<int, int> expected{
        {1, 2}, {2, 1}, {3, 1}
    };

    assert(frequency({1, 2, 1, 3}) == expected);
    assert(frequency({}).empty());
    assert(frequency({-2, -2}).at(-2) == 2);
    assert(frequency({0}).at(0) == 1);

    assert(mostFrequent({80, 90, 80, 70}) == 80);
    assert(mostFrequent({50}) == 50);
    assert(mostFrequent({20, 10, 20, 10}) == 10);

    try {
        mostFrequent({});
        throw std::logic_error("Expected exception");
    } catch (const std::invalid_argument&) {
    }

    std::cout << "8 checks passed\n";
    return 0;
}