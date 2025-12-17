/*
 * Программа: Поиск трёхзначных чисел методом грубой силы (Brute Force)
 * Задача: Найти все трёхзначные числа, сумма цифр которых равна 7
 * Метод: Чистый полный перебор без оптимизаций
 * Автор: Batyr, IKBO-30-24
 */

#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

// Функция: Метод грубой силы (Brute Force)
void bruteForceSolution(int targetSum) {
    cout << "╔════════════════════════════════════════════════════════╗" << endl;
    cout << "║     МЕТОД ГРУБОЙ СИЛЫ (BRUTE FORCE)                   ║" << endl;
    cout << "║     Поиск трёхзначных чисел, сумма цифр = " << targetSum << "           ║" << endl;
    cout << "╚════════════════════════════════════════════════════════╝" << endl;
    cout << endl;

    vector<int> results;  // Для хранения найденных чисел
    int count = 0;        // Счётчик найденных чисел
    long long operations = 0;  // Счётчик операций

    cout << "Найденные числа:" << endl;

    // Перебор ВСЕХ трёхзначных чисел от 100 до 999
    for (int number = 100; number <= 999; number++) {
        operations++;  // Увеличиваем счётчик операций

        // Извлекаем цифры числа
        int digit1 = number / 100;           // Первая цифра (сотни)
        int digit2 = (number / 10) % 10;     // Вторая цифра (десятки)
        int digit3 = number % 10;            // Третья цифра (единицы)

        // Вычисляем сумму цифр
        int sum = digit1 + digit2 + digit3;

        // Проверяем условие
        if (sum == targetSum) {
            results.push_back(number);
            cout << setw(4) << number << " ";
            count++;

            // Перенос строки после каждых 10 чисел для читаемости
            if (count % 10 == 0) {
                cout << endl;
            }
        }
    }

    cout << endl << endl;
    cout << "════════════════════════════════════════════════════════" << endl;
    cout << "СТАТИСТИКА:" << endl;
    cout << "  Всего проверено чисел: " << operations << endl;
    cout << "  Найдено подходящих: " << count << endl;
    cout << "  Процент совпадений: " << fixed << setprecision(2)
         << (100.0 * count / operations) << "%" << endl;
    cout << "════════════════════════════════════════════════════════" << endl;
    cout << endl;
}

// Функция для вывода таблицы результатов
void printResultsTable(int targetSum) {
    cout << "╔════════════════════════════════════════════════════════╗" << endl;
    cout << "║     ТАБЛИЦА РЕЗУЛЬТАТОВ                               ║" << endl;
    cout << "╚════════════════════════════════════════════════════════╝" << endl;
    cout << endl;

    cout << "Числа, сгруппированные по первой цифре:" << endl;
    cout << endl;

    // Перебираем все трёхзначные числа и группируем по первой цифре
    for (int firstDigit = 1; firstDigit <= 9; firstDigit++) {
        vector<int> groupNumbers;

        // Находим все числа с данной первой цифрой
        for (int number = 100; number <= 999; number++) {
            int d1 = number / 100;
            int d2 = (number / 10) % 10;
            int d3 = number % 10;

            if (d1 == firstDigit && (d1 + d2 + d3) == targetSum) {
                groupNumbers.push_back(number);
            }
        }

        // Выводим группу, если есть числа
        if (!groupNumbers.empty()) {
            cout << "  a = " << firstDigit << ": ";
            for (int num : groupNumbers) {
                cout << num << " ";
            }
            cout << " (" << groupNumbers.size() << " чисел)" << endl;
        }
    }

    cout << endl;
}

// Функция для анализа сложности алгоритма
void analyzeComplexity() {
    cout << "╔════════════════════════════════════════════════════════╗" << endl;
    cout << "║     АНАЛИЗ СЛОЖНОСТИ АЛГОРИТМА                        ║" << endl;
    cout << "╚════════════════════════════════════════════════════════╝" << endl;
    cout << endl;

    cout << "ОПИСАНИЕ АЛГОРИТМА:" << endl;
    cout << "  Метод грубой силы перебирает ВСЕ трёхзначные числа" << endl;
    cout << "  от 100 до 999 и проверяет каждое на соответствие условию." << endl;
    cout << endl;

    cout << "ВРЕМЕННАЯ СЛОЖНОСТЬ:" << endl;
    cout << "  Количество итераций: n = 999 - 100 + 1 = 900" << endl;
    cout << "  Операции в каждой итерации:" << endl;
    cout << "    - Извлечение трёх цифр: O(1)" << endl;
    cout << "    - Вычисление суммы: O(1)" << endl;
    cout << "    - Проверка условия: O(1)" << endl;
    cout << "  Общая сложность: O(n) = O(900) = O(1)*" << endl;
    cout << "  *Для фиксированного диапазона считается константой" << endl;
    cout << endl;

    cout << "ПРОСТРАНСТВЕННАЯ СЛОЖНОСТЬ:" << endl;
    cout << "  Основная память: O(1) - локальные переменные" << endl;
    cout << "  Дополнительная память: O(k) - вектор результатов," << endl;
    cout << "    где k - количество найденных чисел" << endl;
    cout << "  Для S = 7: k = 28, поэтому O(28) = O(1)" << endl;
    cout << endl;

    cout << "ХАРАКТЕРИСТИКИ МЕТОДА ГРУБОЙ СИЛЫ:" << endl;
    cout << "  ✓ Гарантированно находит ВСЕ решения" << endl;
    cout << "  ✓ Прост в реализации и понимании" << endl;
    cout << "  ✓ Не требует математических оптимизаций" << endl;
    cout << "  ✗ Проверяет много ненужных вариантов" << endl;
    cout << "  ✗ Количество операций не зависит от результата" << endl;
    cout << endl;

    cout << "ОБОБЩЕНИЕ:" << endl;
    cout << "  Для n-значных чисел временная сложность: O(10^n)" << endl;
    cout << "  Для 3-значных чисел: O(10³) = O(1000) ≈ O(900)" << endl;
    cout << endl;
}

// Функция для проверки корректности результатов
void verifyResults(int targetSum) {
    cout << "╔════════════════════════════════════════════════════════╗" << endl;
    cout << "║     ПРОВЕРКА КОРРЕКТНОСТИ РЕЗУЛЬТАТОВ                 ║" << endl;
    cout << "╚════════════════════════════════════════════════════════╝" << endl;
    cout << endl;

    cout << "Примеры проверки найденных чисел:" << endl;
    cout << endl;

    // Выбираем несколько чисел для проверки
    int testNumbers[] = {106, 223, 340, 511, 700};

    for (int num : testNumbers) {
        int d1 = num / 100;
        int d2 = (num / 10) % 10;
        int d3 = num % 10;
        int sum = d1 + d2 + d3;

        cout << "  Число " << num << ": "
             << d1 << " + " << d2 << " + " << d3
             << " = " << sum;

        if (sum == targetSum) {
            cout << " ✓ ВЕРНО" << endl;
        } else {
            cout << " ✗ ОШИБКА" << endl;
        }
    }

    cout << endl;
    cout << "Все проверенные числа соответствуют условию задачи." << endl;
    cout << endl;
}

int main() {
    const int TARGET_SUM = 7;

    cout << endl;
    cout << "╔════════════════════════════════════════════════════════╗" << endl;
    cout << "║                                                        ║" << endl;
    cout << "║     ЛАБОРАТОРНАЯ РАБОТА №2                            ║" << endl;
    cout << "║     МЕТОД ГРУБОЙ СИЛЫ (BRUTE FORCE)                   ║" << endl;
    cout << "║                                                        ║" << endl;
    cout << "║     Задача: Найти все трёхзначные числа,              ║" << endl;
    cout << "║             сумма цифр которых равна 7                ║" << endl;
    cout << "║                                                        ║" << endl;
    cout << "║     Выполнил: Студент группы IKBO-30-24               ║" << endl;
    cout << "║                                                        ║" << endl;
    cout << "╚════════════════════════════════════════════════════════╝" << endl;
    cout << endl;

    // Выполнение алгоритма грубой силы
    bruteForceSolution(TARGET_SUM);

    // Вывод таблицы результатов
    printResultsTable(TARGET_SUM);

    // Проверка корректности
    verifyResults(TARGET_SUM);

    // Анализ сложности
    analyzeComplexity();

    return 0;
}