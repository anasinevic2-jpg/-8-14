#include <iostream>
using namespace std;
void extendSessions(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int initialSum = 0;
        for (int j = 0; j < 4; j++) {
            initialSum += a[i][j];
        }
        if (initialSum < 180) {
            for (int j = 0; j < 4; j++) {
                if (a[i][j] > 0 && a[i][j] < 60) {
                    a[i][j] += 10;
                    if (a[i][j] > 60) {
                        a[i][j] = 60;
                    }
                }
            }
        }
    }
}
int main() {
    const int ROWS = 4;
    int sessions[ROWS][4];
    cout << "Введите таблицу сеансов (4 строки по 4 числа, 0..100):\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> sessions[i][j];
        }
    }
    extendSessions(sessions, ROWS);
    cout << "\nОбновленная таблица сеансов:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < 4; j++) {
            cout << sessions[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
