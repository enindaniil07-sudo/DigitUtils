#include <iostream>
#include <string>
#include "DigitUtils.h"

using namespace std;
using namespace DigitUtils;

// ѕроверка, что строка Ч это число (включа€ отрицательные)
bool isValidNumber(const string& s) {
    if (s.empty()) return false;
    int i = 0;
    if (s[0] == '-' || s[0] == '+') i = 1;    // пропускаем знак
    if (i == s.size()) return false;          // только "-" Ч плохо
    for (; i < s.size(); ++i) {
        if (!isdigit(s[i])) return false;     // все остальные Ч цифры
    }
    return true;
}

// „итаем число с проверкой
long long readNumber() {
    string input;
    while (true) {
        cout << "Enter a number: ";
        cin >> input;
        if (isValidNumber(input)) {
            return stoll(input);                  // преобразуем в long long
        }
        cout << "Error: please enter a valid integer!\n";
    }
}

int main() {
    cout << "=== Working with digits of a number ===\n\n";

    while (true) {
        long long num = readNumber();

        cout << "Sum of digits: " << sumDigits(num) << endl;
        cout << "Number of digits: " << countDigits(num) << endl;
        cout << "Reversed number: " << reverseNumber(num) << endl;
        cout << "Palindrome: " << (isPalindrome(num) ? "Yes" : "No") << endl;
        cout << "Armstrong number: " << (isArmstrong(num) ? "Yes" : "No") << endl;

        cout << "\nTry another number? (y/n): ";
        char choice;
        cin >> choice;
        if (choice != 'y' && choice != 'Y') break;
        cout << "\n";
    }

    cout << "Goodbye!\n";
    return 0;
}