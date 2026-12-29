#include <iostream>

int digitSum(int x) {
    int sum = 0;
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }
    return sum;
}

bool isPalindrome(int x) {
    int orig = x;
    long long rev = 0;
    while (x > 0) {
        rev = rev * 10 + x % 10;
        x /= 10;
    }
    return orig == rev;
}

int main() {
    const int MAX_SIZE = 20000;
    int a[MAX_SIZE];

    int n;
    std::cin >> n;

    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    // 1. Удаление чисел с суммой цифр, равной 10
    int newN = 0;
    for (int i = 0; i < n; ++i) {
        if (digitSum(a[i]) != 10) {
            a[newN++] = a[i];
        }
    }
    n = newN;

    // 2. Подсчёт палиндромов среди оставшихся чисел
    int palCount = 0;
    for (int i = 0; i < n; ++i) {
        if (isPalindrome(a[i])) {
            ++palCount;
        }
    }

    // 3. Дублирование палиндромов проходом с конца массива
    int totalN = n + palCount;
    int i = n - 1;
    int j = totalN - 1;
    while (i >= 0) {
        a[j--] = a[i];
        if (isPalindrome(a[i])) {
            a[j--] = a[i];
        }
        --i;
    }
    n = totalN;

    // 4. Вывод результата
    for (int k = 0; k < n; ++k) {
        std::cout << a[k] << (k + 1 == n ? '\n' : ' ');
    }

    return 0;
}
