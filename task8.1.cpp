#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Введите количество сеансов (минимум 2): ";
    cin >> n;
    if (n < 2 || n > 1000) {
        cout << "Некорректное количество сеансов." << endl;
        return 1;
    }
    int a[1000];
    int totalSum = 0;
    int countOver60 = 0;
    cout << "Введите длительности сеансов (0..100): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] < 0 || a[i] > 100) {
            cout << "Ошибка: длительность должна быть от 0 до 100." << endl;
            return 1;
        }
        totalSum += a[i];
        if (a[i] > 60) {
            countOver60++;
        }
    }
    int maxPairSum = a[0] + a[1];
    int firstPairIndex = 0;
    for (int i = 1; i < n - 1; i++) {
        int currentSum = a[i] + a[i + 1];
        if (currentSum > maxPairSum) {
            maxPairSum = currentSum;
            firstPairIndex = i;
        }
    }
    cout << "Суммарное время: " << totalSum << endl;
    cout << "Число сеансов дольше 60 минут: " << countOver60 << endl;
    cout << "Максимальная сумма двух соседних сеансов: " << maxPairSum << endl;
    cout << "Индекс начала первой такой пары (с 0): " << firstPairIndex << endl;
    return 0;
}
