#include <iostream>
#include <vector>

int main() {
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> a(n, std::vector<int>(m));
    int maxRow = 0;
    long long maxSum = 0;

    for (int i = 0; i < n; ++i) {
        long long currentSum = 0;
        for (int j = 0; j < m; ++j) {
            std::cin >> a[i][j];
            currentSum += a[i][j];
        }
        if (i == 0 || currentSum > maxSum) {
            maxSum = currentSum;
            maxRow = i;
        }
    }

    for (int j = 0; j < m; ++j) {
        a[maxRow][j] += 1;
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            std::cout << a[i][j] << (j + 1 == m ? '\n' : ' ');
        }
    }

    return 0;
}
