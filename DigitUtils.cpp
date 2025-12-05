#include "DigitUtils.h"
#include <cmath>    // для abs

namespace DigitUtils {

    // 1. Сумма цифр рекурсивно
    int sumDigits(long long n) {
        n = std::abs(n);           // делаем число положительным
        if (n == 0) return 0;      // базовый случай: 0 → сумма 0
        return (n % 10) + sumDigits(n / 10);  // последняя цифра + сумма остальных
    }

    // 2. Количество цифр рекурсивно
    int countDigits(long long n) {
        n = std::abs(n);
        if (n == 0) return 0;      // 0 имеет 0 цифр
        return 1 + countDigits(n / 10);  // +1 за текущую цифру
    }

    // Вспомогательная функция для переворота (с аккумулятором)
    long long reverseHelper(long long n, long long reversed) {
        if (n == 0) return reversed;           // закончили — возвращаем результат
        return reverseHelper(n / 10, reversed * 10 + n % 10);  // берём следующую цифру
    }

    // 3. Перевернуть число
    long long reverseNumber(long long n) {
        bool negative = (n < 0);               // запоминаем знак
        long long result = reverseHelper(std::abs(n), 0);
        return negative ? -result : result;    // возвращаем с правильным знаком
    }

    // 4. Проверка на палиндром
    bool isPalindrome(long long n) {
        return n == reverseNumber(n);          // если равно перевёрнутому — да
    }

    // Вспомогательная: возведение в степень (для Армстронга)
    int power(int base, int exp) {
        int result = 1;
        for (int i = 0; i < exp; ++i)
            result *= base;
        return result;
    }

    // Подсчёт количества цифр (для Армстронга)
    int getDigitCount(long long n) {
        if (n == 0) return 0;
        return 1 + getDigitCount(n / 10);
    }

    // 5. Число Армстронга (бонус)
    bool isArmstrong(long long n) {
        n = std::abs(n);
        if (n == 0) return true;

        int digits = getDigitCount(n);         // сколько цифр
        long long temp = n;
        long long sum = 0;

        while (temp > 0) {
            int digit = temp % 10;
            sum += power(digit, digits);       // каждая цифра в степени digits
            temp /= 10;
        }
        return sum == n;                       // если сумма равна числу — да
    }
}