#include <iostream>
using namespace std;
int main() {
    const int COMPUTERS = 4;
    const int VISITS = 4;
    int sessions[COMPUTERS][VISITS];
    cout << "Введите длительности сеансов для 4 компьютеров за 4 посещения (0..100):\n";
    for (int i = 0; i < COMPUTERS; i++) {
        cout << "Компьютер " << i + 1 << ": ";
        for (int j = 0; j < VISITS; j++) {
            cin >> sessions[i][j];
            if (sessions[i][j] < 0 || sessions[i][j] > 100) {
                cout << "Ошибка: значение вне диапазона 0..100." << endl;
                return 1;
            }
        }
    }
    int maxSum = -1;
    int bestComputerIndex = 0
    cout << "\nРезультаты по компьютерам:\n";
    for (int i = 0; i < COMPUTERS; i++) {
        int compSum = 0;
        int countOver60 = 0;
        for (int j = 0; j < VISITS; j++) {
            compSum += sessions[i][j];
            if (sessions[i][j] > 60) {
                countOver60++;
            }
        }
        cout << "Компьютер " << i + 1 << " -> Сумма: " << compSum
            << ", сеансов > 60 мин: " << countOver60 << endl;
        if (compSum > maxSum) {
            maxSum = compSum;
            bestComputerIndex = i;
        }
    }
    cout << "\nКомпьютер с наибольшей суммой: " << bestComputerIndex + 1
        << " (сумма = " << maxSum << ")" << endl;
    return 0;
}
