#pragma once

// Наши функции для работы с цифрами числа
namespace DigitUtils {

    // 1. Сумма цифр рекурсивно
    int sumDigits(long long n);

    // 2. Количество цифр рекурсивно
    int countDigits(long long n);

    // 3. Перевернуть число рекурсивно (123 → 321)
    long long reverseNumber(long long n);

    // 4. Является ли число палиндромом?
    bool isPalindrome(long long n);

    // Бонус: число Армстронга (153 = 1³ + 5³ + 3³)
    bool isArmstrong(long long n);
}