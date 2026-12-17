/*
 * Лабораторная работа 13. Строки
 * Задание 1: приветствие с именем + модификации 1.2 (заглавные) и 1.3 (длина 40)
 * Задание 2: 12 модификаций имени
 * Задание 3 (ДЗ), вариант 7: сумма всех цифр во введённом предложении
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <locale.h>
#include <windows.h>

#define STRLEN 100

/* ---------- Задание 1 ---------- */

/* Исходный вариант: приветствие по имени */
void z1(void)
{
    char name[STRLEN];
    char greeting[STRLEN];

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);

    puts(greeting);
}

/* 1.2. Имя заглавными буквами */
void z1_upper(void)
{
    char name[STRLEN];
    char greeting[STRLEN];
    int i;

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    for (i = 0; name[i] != '\0'; i++)
        name[i] = toupper((unsigned char)name[i]);

    strcpy(greeting, "ПРИВЕТ, ");
    strcat(greeting, name);
    strcat(greeting, "!");

    puts(greeting);
}

/* 1.3. Приветствие дополнено '!' до суммарной длины 40 символов */
void z1_excl(void)
{
    char name[STRLEN];
    char greeting[STRLEN];
    int len, i;

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);

    len = strlen(greeting);
    for (i = len; i < 40; i++)
        greeting[i] = '!';
    greeting[40] = '\0';

    puts(greeting);
    printf("Длина строки: %d\n", (int)strlen(greeting));
}

/* ---------- Задание 2: 12 модификаций имени ---------- */

/* Общий ввод имени для задания 2 */
void input_name(char *name)
{
    printf("Введите имя: ");
    scanf("%49s", name);
}

/* 1) удваивается последняя буква имени */
void z2_p1(void)
{
    char name[STRLEN];
    int len;

    input_name(name);
    len = strlen(name);
    if (len > 0)
    {
        name[len] = name[len - 1];
        name[len + 1] = '\0';
    }
    printf("Результат: %s\n", name);
}

/* 2) первая буква строчная, остальные заглавные */
void z2_p2(void)
{
    char name[STRLEN];
    int i;

    input_name(name);
    for (i = 0; name[i] != '\0'; i++)
        name[i] = toupper((unsigned char)name[i]);
    if (name[0] != '\0')
        name[0] = tolower((unsigned char)name[0]);
    printf("Результат: %s\n", name);
}

/* 3) две первые буквы меняются местами */
void z2_p3(void)
{
    char name[STRLEN];
    char tmp;

    input_name(name);
    if (strlen(name) >= 2)
    {
        tmp = name[0];
        name[0] = name[1];
        name[1] = tmp;
    }
    printf("Результат: %s\n", name);
}

/* 4) перед каждой последней буквой вставляется '_' */
void z2_p4(void)
{
    char name[STRLEN];
    int len;

    input_name(name);
    len = strlen(name);
    if (len > 0)
    {
        name[len + 1] = '\0';
        name[len] = name[len - 1];
        name[len - 1] = '_';
    }
    printf("Результат: %s\n", name);
}

/* 5) имя выводится наоборот */
void z2_p5(void)
{
    char name[STRLEN];
    int i, len;

    input_name(name);
    len = strlen(name);
    printf("Результат: ");
    for (i = len - 1; i >= 0; i--)
        putchar(name[i]);
    printf("\n");
}

/* 6) исчезает вторая буква имени */
void z2_p6(void)
{
    char name[STRLEN];
    int i, len;

    input_name(name);
    len = strlen(name);
    if (len >= 2)
    {
        for (i = 1; i < len; i++)
            name[i] = name[i + 1];
    }
    printf("Результат: %s\n", name);
}

/* 7) первая половина букв - прописные, вторая - строчные */
void z2_p7(void)
{
    char name[STRLEN];
    int i, len, half;

    input_name(name);
    len = strlen(name);
    half = len / 2;
    for (i = 0; i < len; i++)
    {
        if (i < half)
            name[i] = toupper((unsigned char)name[i]);
        else
            name[i] = tolower((unsigned char)name[i]);
    }
    printf("Результат: %s\n", name);
}

/* 8) после первых трёх букв - три точки, остальное не выводится */
void z2_p8(void)
{
    char name[STRLEN];

    input_name(name);
    if (strlen(name) > 3)
        printf("Результат: %.3s...\n", name);
    else
        printf("Результат: %s\n", name);
}

/* 9) после каждой буквы добавляется пробел */
void z2_p9(void)
{
    char name[STRLEN];
    int i;

    input_name(name);
    printf("Результат: ");
    for (i = 0; name[i] != '\0'; i++)
        printf("%c ", name[i]);
    printf("\n");
}

/* 10) буква 'а' (и 'A') заменяется на @ */
void z2_p10(void)
{
    char name[STRLEN];
    int i;

    input_name(name);
    for (i = 0; name[i] != '\0'; i++)
        if (name[i] == 'а' || name[i] == 'А')
            name[i] = '@';
    printf("Результат: %s\n", name);
}

/* 11) каждая предпоследняя буква имени заменяется тире
   (в имени может быть несколько «предпоследних» - трактовка: вторая с конца) */
void z2_p11(void)
{
    char name[STRLEN];
    int len;

    input_name(name);
    len = strlen(name);
    if (len >= 2)
        name[len - 2] = '-';
    printf("Результат: %s\n", name);
}

/* 12) заглавная буква имени утраивается */
void z2_p12(void)
{
    char name[STRLEN];
    char result[STRLEN];
    int i, j = 0;

    input_name(name);
    for (i = 0; name[i] != '\0'; i++)
    {
        result[j++] = name[i];
        if (isupper((unsigned char)name[i]))
        {
            result[j++] = name[i];
            result[j++] = name[i];
        }
    }
    result[j] = '\0';
    printf("Результат: %s\n", result);
}

void z2(void)
{
    int m;

    printf("\nМодификации имени:\n");
    printf(" 1) удвоение последней буквы\n");
    printf(" 2) первая строчная, остальные заглавные\n");
    printf(" 3) две первые буквы меняются местами\n");
    printf(" 4) перед последней буквой вставляется '_'\n");
    printf(" 5) имя наоборот\n");
    printf(" 6) исчезает вторая буква\n");
    printf(" 7) первая половина прописными, вторая строчными\n");
    printf(" 8) три точки после третьей буквы\n");
    printf(" 9) пробел после каждой буквы\n");
    printf("10) буква 'а' заменяется на @\n");
    printf("11) предпоследняя буква заменяется тире\n");
    printf("12) заглавная буква утраивается\n");
    printf("Ваш выбор: ");
    if (scanf("%d", &m) != 1)
        return;

    switch (m)
    {
        case 1:  z2_p1();  break;
        case 2:  z2_p2();  break;
        case 3:  z2_p3();  break;
        case 4:  z2_p4();  break;
        case 5:  z2_p5();  break;
        case 6:  z2_p6();  break;
        case 7:  z2_p7();  break;
        case 8:  z2_p8();  break;
        case 9:  z2_p9();  break;
        case 10: z2_p10(); break;
        case 11: z2_p11(); break;
        case 12: z2_p12(); break;
        default: printf("Нет такого пункта\n");
    }
}

/* ---------- Задание 3 (ДЗ), вариант 7 ----------
   Сумма всех цифр во введённом предложении (ввод через fgets) */
void z3(void)
{
    char text[STRLEN];
    int i;
    int sum = 0;

    printf("Введите предложение: ");
    getchar();                          /* убираем '\n' после предыдущего scanf */
    fgets(text, STRLEN, stdin);

    for (i = 0; text[i] != '\0'; i++)
        if (text[i] >= '0' && text[i] <= '9')
            sum += text[i] - '0';

    printf("Сумма всех цифр предложения: %d\n", sum);
}

int main()
{
    int k = 0;
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    setlocale(LC_ALL, "Russian");
    while (k != 6)
    {
        printf("\n1 - Задание 1 (приветствие)\n");
        printf("2 - Задание 1.2 (имя заглавными)\n");
        printf("3 - Задание 1.3 (длина строки 40)\n");
        printf("4 - Задание 2 (12 модификаций имени)\n");
        printf("5 - Задание 3 вар.7 (сумма цифр предложения)\n");
        printf("6 - Выход\n");
        printf("Ваш выбор: ");
        if (scanf("%d", &k) != 1)
            break;

        switch (k)
        {
            case 1: z1();      break;
            case 2: z1_upper(); break;
            case 3: z1_excl(); break;
            case 4: z2();      break;
            case 5: z3();      break;
            case 6: printf("Выход\n"); break;
            default: printf("Нет такого пункта\n");
        }
    }
    return 0;
}
