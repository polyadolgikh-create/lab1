#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>

bool hasAllSameDigits(int x) {
    int lastDigit = x % 10;
    while (x > 0) {
        if (x % 10 != lastDigit) {
            return false;
        }
        x /= 10;
    }
    return true;
}

int main() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);
    bool foundSameDigits = false;

    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
        if (hasAllSameDigits(a[i])) {
            foundSameDigits = true;
        }
    }

    if (!foundSameDigits) {
        std::sort(a.begin(), a.end(), std::greater<int>());
    }

    for (int i = 0; i < n; ++i) {
        std::cout << a[i] << (i + 1 == n ? '\n' : ' ');
    }

    return 0;
}