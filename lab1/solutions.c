#include "lab1.h"
#include <math.h>
#include <stdio.h>

// Задача 1 - Чётное или нечётное
int is_even(int n) {
    if (n % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
}

// Задача 2 - Максимум из трёх чисел
int max_of_three(int a, int b, int c) {
    int lesser_op = (a > b) ? a : b;
    return (lesser_op > c) ? lesser_op : c;
}

// Задача 3 - Знак числа
int sign_of_number(int n) {
    if (n > 0) {
        return 1;
    }
    else {
        if (n < 0) {
            return -1;
        }
        else {
            return 0;
        }
    }
}

// Задача 4 - Абсолютное значение
int absolute_value(int n) {
    if (n < 0) {
        return (-1 * n);
    }
    else {
        return n;
    }
}

// Задача 5 - Треугольник существует
int triangle_exists(int a, int b, int c) {
    if (a > b + c || b > a + c || c > a + b) {
        return 0;
    }
    else {
        return 1;
    }

}

// Задача 6 - Класс оценок
const char* get_grade(int score) {
    if (score < 0) {
        return "Введите неотрицательное число";
    }
    if (score < 60) {
        return "Неудовлетворительно";
    }
    if (score <= 74) {
        return "Удовлетворительно";
    }
    if (score <= 90) {
        return "Хорошо";
    }
    else {
        return "Отлично";
    }
}

// Задача 7 - Евклидово расстояние
double euclidean_distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Задача 8 - Манхэттенское расстояние
int manhattan_distance(int x1, int y1, int x2, int y2) {
    return (absolute_value(x2 - x1) + absolute_value(y2 - y1));
}

// Вспомогательная функция для проверки простоты (можно писать сразу в задаче 9, но это плохой тон)
int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    for (int i = 2; i <= (int)sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

// Задача 9 - Среднее арифметическое простых чисел в интервале
double average_primes_in_interval(int a, int b) {
    int sum_of_primes = 0;
    int num_of_primes = 0;
    for (int i = a; i <= b; i++) {
        if (is_prime(i)) {
            sum_of_primes += i;
            num_of_primes += 1;
        }
    }
    if (num_of_primes == 0) {
        return 0.0;
    }
    double result = (double)sum_of_primes / (double)num_of_primes;
    return result;
}

// Задача 10 - Кратные числа в интервале
int count_multiples(int start, int end, int k) {
    int num_counter = 0;
    for (int i = start; i <= end; i++) {
        if (i % k == 0) { num_counter++; }
    }
    return num_counter;
}

// Задача 11 - Високосный год
int is_leap_year(int year) {
    if (year % 4 == 0) {
        if ((year % 100 == 0) && !(year % 400 == 0)) {
            return 0;
        }
        else {
            return 1;
        }
    }
    else {
        return 0;
    }
}

// Задача 12 - Сезон по номеру месяца
const char* season_by_month(int month) {
    switch (month) {
    case 12: case 1: case 2:
        return "зима";
        break;
    case 3: case 4: case 5:
        return "весна";
        break;
    case 6: case 7: case 8:
        return "лето";
        break;
    case 9: case 10: case 11:
        return "осень";
        break;
    default:
        return "некорректно";
    }
}

// Задача 13 - День недели
const char* day_of_week(int day_num) {
    switch (day_num) {
    case 1:
        return "понедельник";
        break;
    case 2:
        return "вторник";
        break;
    case 3:
        return "среда";
        break;
    case 4:
        return "четверг";
        break;
    case 5:
        return "пятница";
        break;
    case 6:
        return "суббота";
        break;
    case 7:
        return "воскресенье";
        break;
    default:
        return "некорректно";
    }
}

// Задача 14 - Подсчёт цифр в числе
int count_digits(int n) {
    if (n == 0) return 1

        int abs = absolute_value(n);
    int length = 0;

    do {
        length++;
        abs /= 10;
    } while (abs != 0);
    return length;
}

// Задача 15 - Реверс числа
int reverse_number(int n) {
    int reversed = 0;
    int absol_val = absolute_value(n);

    while (absol_val != 0) {
        reversed = reversed * 10 + (absol_val % 10);
        absol_val /= 10;
    }
    return reversed * sign_of_number(n); // восстановление знака
}

