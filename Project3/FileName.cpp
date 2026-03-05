#include <iostream>
#include <algorithm> 

using namespace std;

int main() {
    int number;
    cout << "Введіть тризначне число: ";
    cin >> number;

    if (number < 100 || number > 999) {
        cout << "Помилка: введіть саме тризначне число." << endl;
        return 1;
    }

    int d1 = number / 100;          
    int d2 = (number / 10) % 10;   
    int d3 = number % 10;          

    int max_digit = max({ d1, d2, d3 });

    cout << "Максимальна цифра (" << max_digit << ") називається: ";

    switch (max_digit) {
    case 0: cout << "Нуль"; break;
    case 1: cout << "Один"; break;
    case 2: cout << "Два"; break;
    case 3: cout << "Три"; break;
    case 4: cout << "Чотири"; break;
    case 5: cout << "П'ять"; break;
    case 6: cout << "Шість"; break;
    case 7: cout << "Сім"; break;
    case 8: cout << "Вісім"; break;
    case 9: cout << "Дев'ять"; break;
    default: cout << "Помилка"; break;
    }

    cout << endl;
    return 0;
}