#include <iostream>
#include <vector>
#include <algorithm>

int digitSum(int x) {
    int sum = 0;
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }
    return sum;
}

int maxDigit(int x) {
    int mx = 0;
    while (x > 0) {
        int d = x % 10;
        if (d > mx) {
            mx = d;
        }
        x /= 10;
    }
    return mx;
}

int main() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end(), [](int x, int y) {
        int sumX = digitSum(x), sumY = digitSum(y);
        if (sumX != sumY) {
            return sumX < sumY;
        }
        int maxX = maxDigit(x), maxY = maxDigit(y);
        if (maxX != maxY) {
            return maxX < maxY;
        }
        return x < y;
        });

    for (int i = 0; i < n; ++i) {
        std::cout << a[i] << (i + 1 == n ? '\n' : ' ');
    }

    return 0;
}
