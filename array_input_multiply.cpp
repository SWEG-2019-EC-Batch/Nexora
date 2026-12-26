#include <iostream>
using namespace std;

int main() {

    int numbers[10] = {1, 2, 3, 4};
     for(int i = 4; i < 10; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> numbers[i];

        numbers[i] = numbers[i] * 2;
    }
     cout << "Array elements are:" << endl;

    for(int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }

    return 0;
}
