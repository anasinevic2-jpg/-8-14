#include <iostream>
using namespace std
int firstOverLimit(const int a[], int n, int limit) {
    int accumulated = 0;
    for (int i = 0; i < n; i++) {
        accumulated += a[i];
        if (accumulated > limit) {
            return i; 
        }
    }
    return -1; 
}
int main() {
    int n, limit;
    cout << "Введите количество сеансов: ";
    cin >> n;
    int a[1000];
    cout << "Введите длительности сеансов (0..100): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Введите лимит времени (0..1000): ";
    cin >> limit;
    int index = firstOverLimit(a, n, limit);
    if (index != -1) {
        cout << "Превышение лимита произошло на сеансе с индексом: " << index << endl;
    }
    else {
        cout << "Результат: -1 (лимит не превышен)" << endl;
    }
    return 0;
}
