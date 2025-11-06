#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_CTYPE, "RUS");

    int day_number, start_day;

    puts("Программа вывода названия дня недели\n");
    puts("=====================================\n");

    // Выбор системы нумерации
    puts("Выберите систему нумерации:\n");
    puts("1 - Начало недели с понедельника (1-понедельник, 7-воскресенье)\n");
    puts("2 - Начало недели с воскресенья (1-воскресенье, 7-понедельник)\n");
    puts("Ваш выбор: ");
    scanf("%d", &start_day);

    // Проверка корректности выбора системы нумерации
    if (start_day != 1 && start_day != 2)
    {
        printf("Ошибка: неверный выбор системы нумерации!\n");
        return 1;
    }

    // Ввод номера дня
    puts("Введите номер дня недели (1-7): ");
    scanf("%d", &day_number);

    // Проверка корректности номера дня
    if (day_number < 1 || day_number > 7)
    {
        puts("Ошибка: номер дня должен быть от 1 до 7!\n");
        return 1;
    }

    puts("Результат: ");

    // Вывод названия дня в зависимости от выбранной системы нумерации
    if (start_day == 1)
    {
        // Нумерация с понедельника
        switch (day_number)
        {
        case 1:
            printf("Понедельник\n");
            break;
        case 2:
            printf("Вторник\n");
            break;
        case 3:
            printf("Среда\n");
            break;
        case 4:
            printf("Четверг\n");
            break;
        case 5:
            printf("Пятница\n");
            break;
        case 6:
            printf("Суббота\n");
            break;
        case 7:
            printf("Воскресенье\n");
            break;
        }
    }
    else
    {
        // Нумерация с воскресенья
        switch (day_number)
        {
        case 1:
            printf("Воскресенье\n");
            break;
        case 2:
            printf("Понедельник\n");
            break;
        case 3:
            printf("Вторник\n");
            break;
        case 4:
            printf("Среда\n");
            break;
        case 5:
            printf("Четверг\n");
            break;
        case 6:
            printf("Пятница\n");
            break;
        case 7:
            printf("Суббота\n");
            break;
        }
    }
}