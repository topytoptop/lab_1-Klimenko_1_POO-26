# Лабораторная работа №1
**Дисциплина:** Программирование 
**Тема:** Указатели


## Задача 1 - упражнения с malloc и сложными выражениями

### Постановка задачи
Внутри функции `int main(void)` определить указатель `double ***pointer = NULL`. Инициализировать этот указатель адресом другого указателя типа `double**`, который указывает, в свою очередь, на переменную `double`. Использовать `pointer` для записи и чтения в эту переменную значения 2. Использовать `malloc` и `free`. Не использовать никаких идентификаторов переменных, кроме `pointer`.

### Математическая модель
Диаграмма памяти: `pointer (double ***) → [double **] → [double *] → [double = 2.0]`. Три уровня косвенности.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| pointer | double *** | Указатель на указатель на указатель на double |

### Код программы
```c
#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    double ***pointer = NULL;
    pointer = (double ***) malloc(sizeof(double **));
    *pointer = (double **) malloc(sizeof(double *));
    **pointer = (double *) malloc(sizeof(double));
    ***pointer = 2;
    printf("%f\n", ***pointer);

    free(**pointer);
    free(*pointer);
    free(pointer);

    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task1](screenshots/task1.png)


## Задача 2 - итерация массива с помощью арифметики указателей

### Постановка задачи
Создать одномерный динамический массив из чисел с плавающей точкой двойной точности, заполнить его с клавиатуры и вывести все элементы, используя арифметику указателей (оператор `+`), а не оператор `[]`.

### Математическая модель
`arr + i` — адрес i-го элемента. `*(arr + i)` — значение i-го элемента.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| n | int | Число элементов массива |
| i | int | Счётчик циклов |
| arr | double * | Указатель на динамический массив |

### Код программы
```c
#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    int n, i;
    double *arr;

    printf("Skolko elementov v massive? ");
    scanf("%d", &n);
    arr = (double *) malloc(n * sizeof(double));
    for (i = 0; i < n; i++) 
    {
        printf("Vvedite element %d: ", i + 1);
        scanf("%lf", arr + i);
    }
    printf("Elementy massiva:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%f\n", *(arr + i));
    }
    free(arr);
    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task2](screenshots/task2.png)


## Задача 3 - динамический 2D массив

### Постановка задачи
Выделить память под двумерный динамический массив двумя способами: классическим (массив указателей на строки) и непрерывным (один блок памяти). Корректно освободить память с помощью `free()`.

### Математическая модель
Способ 1: `a[i][j]`, освобождение в цикле. Способ 2: `b[i * cols + j]`, один `free`.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| rows, cols | int | Размеры массива |
| i, j | int | Счётчики циклов |
| a | double ** | Указатель на массив указателей (способ 1) |
| b | double * | Указатель на непрерывный блок (способ 2) |

### Код программы
```c
#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    int rows = 3;
    int cols = 4;
    int i, j;

    double **a;
    a = (double **) malloc(rows * sizeof(double *));
    for (i = 0; i < rows; i++) 
    {
        a[i] = (double *) malloc(cols * sizeof(double));
    }
    printf("Sposob 1 (klassicheskiy):\n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            a[i][j] = i * cols + j;
            printf("%5.1f ", a[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < rows; i++) free(a[i]);
    free(a);
    
    double *b;
    b = (double *) malloc(rows * cols * sizeof(double));
    printf("Sposob 2 (nepreryvnyy):\n");

    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            b[i * cols + j] = i * cols + j;
            printf("%5.1f ", b[i * cols + j]);
        }
        printf("\n");
    }
    free(b);
    
    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task3](screenshots/task3.png)


## Задача 4 - поменять местами два числа через указатели

### Постановка задачи
Написать программу, которая использует функцию для обмена значениями двух переменных через указатели.

### Математическая модель
Функция `swap` принимает указатели. В `main` передаются адреса: `swap(&x, &y)`.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| x, y | int | Переменные для обмена |
| a, b | int * | Указатели в функции swap |
| tmp | int | Временная переменная |

### Код программы
```c
#include <stdio.h>

void swap(int *a, int *b) 
{
    int tmp;
    tmp = *a;
    *a = *b;
    *b = tmp;
}

int main(void) 
{
    int x, y;
    printf("Vvedite dva chisla: ");
    scanf("%d %d", &x, &y);
    printf("Do obmena: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("Posle obmena: x = %d, y = %d\n", x, y);

    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task4](screenshots/task4.png)


## Задача 5 - поиск максимального элемента массива с помощью указателей

### Постановка задачи
Создать функцию, которая принимает массив целых чисел и его размер, а затем возвращает указатель на максимальный элемент массива.

### Математическая модель
Функция возвращает `int*`. Номер элемента вычисляется как разность указателей: `max_ptr - arr`.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| n, i | int | Размер и счётчик |
| arr | int * | Указатель на массив |
| max_ptr | int * | Указатель на максимум |
| p | int * | Указатель для итерации |

### Код программы
```c
#include <stdio.h>
#include <stdlib.h>

int* find_max(int *arr, int n) 
{
    int *max_ptr = arr;
    int *p;
    
    for (p = arr + 1; p < arr + n; p++) 
    {
        if (*p > *max_ptr) 
        {
            max_ptr = p;
        }
    }
    return max_ptr;
}

int main(void) 
{
    int n, i;
    int *arr;
    int *max_ptr;

    printf("Skolko elementov v massive? ");
    scanf("%d", &n);
    arr = (int *) malloc(n * sizeof(int));
    for (i = 0; i < n; i++) 
    {
        printf("Vvedite element %d: ", i + 1);
        scanf("%d", arr + i);
    }
    max_ptr = find_max(arr, n);
    printf("Maksimalnyy element: %d\n", *max_ptr);
    printf("Ego nomer v massive: %d\n", max_ptr - arr + 1);

    free(arr);
    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task5](screenshots/task5.png)


## Задача 6 - реверс массива через указатели

### Постановка задачи
Реализовать функцию, которая переворачивает массив целых чисел, используя указатели для перемещения по элементам.

### Математическая модель
Два указателя (`begin`, `end`) двигаются навстречу, меняя значения местами.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| n, i | int | Размер и счётчик |
| arr | int * | Указатель на массив |
| begin, end | int * | Указатели на границы |
| tmp | int | Временная переменная |

### Код программы
```c
#include <stdio.h>
#include <stdlib.h>

void reverse(int *begin, int *end) 
{
    int tmp;
    while (begin < end) 
    {
        tmp = *begin;
        *begin = *end;
        *end = tmp;
        begin++;
        end--;
    }
}

int main(void) 
{
    int n, i;
    int *arr;
    printf("Skolko elementov v massive? ");
    scanf("%d", &n);
    arr = (int *) malloc(n * sizeof(int));
    for (i = 0; i < n; i++) 
    {
        printf("Vvedite element %d: ", i + 1);
        scanf("%d", arr + i);
    }
    printf("Ishodnyy massiv:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", *(arr + i));
    }
    printf("\n");
    reverse(arr, arr + n - 1);

    printf("Perevernutyy massiv:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    free(arr);
    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task6](screenshots/task6.png)


## Задача 7 - поиск подстроки в строке через указатели

### Постановка задачи
Реализовать функцию, которая находит первое вхождение одной строки в другую, используя указатели вместо индексов.

### Математическая модель
Возвращает `char*` на вхождение или `NULL`. Позиция: `result - str + 1`.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| str, sub | char[] | Строки |
| result | char * | Результат поиска |
| s, p, temp | char * | Указатели для итерации |

### Код программы
```c
#include <stdio.h>

char* find_substring(char *str, char *sub) 
{
    char *s, *p;
    for (s = str; *s != '\0'; s++) 
    {
        p = sub;
        char *temp = s;
        while (*p != '\0' && *temp == *p) 
        {
            temp++;
            p++;
        }
        if (*p == '\0') 
        {
            return s;
        }
    }
    return NULL;
}

int main(void) 
{
    char str[100], sub[50];
    char *result;
    printf("Vvedite osnovnuyu stroku: ");
    scanf("%[^\n]", str);
    getchar();

    printf("Vvedite podstroku: ");
    scanf("%[^\n]", sub);

    result = find_substring(str, sub);
    
    if (result != NULL) 
    {
        printf("Podstroka naydena na pozitsii: %d\n", result - str + 1);
    } 
    else 
    {
        printf("Podstroka ne naydena\n");
    }

    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task7](screenshots/task7.png)

## Задача 8 - копирование строки через указатели

### Постановка задачи
Написать функцию, которая копирует одну строку в другую, используя указатели вместо `strcpy`.

### Математическая модель
Копирование посимвольно через `*dest = *src` до встречи с `'\0'`.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| str1, str2 | char[] | Исходная и целевая строки |
| dest, src | char * | Указатели для копирования |

### Код программы
```c
#include <stdio.h>

void copy_string(char *dest, char *src) 
{
    while (*src != '\0') 
    {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

int main(void) 
{
    char str1[100], str2[100];

    printf("Vvedite stroku: ");
    scanf("%s", str1);
    copy_string(str2, str1);

    printf("Ishodnaya stroka: %s\n", str1);
    printf("Skopirovannaya stroka: %s\n", str2);

    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task8](screenshots/task8.png)

## Задача 9 - подсчет числа пробелов в строке

### Постановка задачи
Написать функцию, которая подсчитывает количество пробелов в строке, используя указатели для перемещения по символам строки.

### Математическая модель
Итерация по строке через указатель `p`. Если `*p == ' '`, счётчик увеличивается.

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| str | char[] | Исходная строка |
| count | int | Счётчик пробелов |
| p | char * | Указатель для итерации |

### Код программы
```c
#include <stdio.h>

int count_spaces(char *str) 
{
    int count = 0;
    char *p;
    for (p = str; *p != '\0'; p++) 
    {
        if (*p == ' ') 
        {
            count++;
        }
    }
    return count;
}

int main(void) 
{
    char str[100];
    int count;

    printf("Vvedite stroku: ");
    scanf("%[^\n]", str);

    count = count_spaces(str);
    printf("Kolichestvo probelov: %d\n", count);

    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task9](screenshots/task9.png)

## Задача 10 - указатель на функцию: сортировка массива

### Постановка задачи
Реализовать функцию сортировки одномерного массива, которая принимает указатель на функцию сравнения. Внутри функции сортировки реализовать обмен элементов массива местами с помощью функции `swap`, которая работает через указатели.

### Математическая модель
Указатель на функцию `int (*compare)(int, int)` позволяет гибко задавать критерий сортировки (по возрастанию или убыванию).

### Список идентификаторов
| Имя переменной | Тип данных | Описание |
|---|---|---|
| arr | int * | Указатель на массив |
| n, i, j, choice | int | Размер, счётчики, выбор |
| compare | int (*)(int, int) | Указатель на функцию сравнения |

### Код программы
```c
#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) 
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int compare_ascending(int a, int b) 
{
    return a > b;
}

int compare_descending(int a, int b) 
{
    return a < b;
}

void sort(int *arr, int n, int (*compare)(int, int)) 
{
    int i, j;
    for (i = 0; i < n - 1; i++) 
    {
        for (j = 0; j < n - 1 - i; j++) 
        {
            if (compare(arr[j], arr[j + 1])) 
            {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int main(void) 
{
    int n, i, choice;
    int *arr;

    printf("Skolko elementov v massive? ");
    scanf("%d", &n);
    arr = (int *) malloc(n * sizeof(int));

    for (i = 0; i < n; i++) {
        printf("Vvedite element %d: ", i + 1);
        scanf("%d", arr + i);
    }

    printf("Sortirovka: 1 - po vozrastaniyu, 2 - po ubyvaniyu: ");
    scanf("%d", &choice);

    if (choice == 1) 
    {
        sort(arr, n, compare_ascending);
        printf("Massiv posle sortirovki po vozrastaniyu:\n");
    } 
    else 
    {
        sort(arr, n, compare_descending);
        printf("Massiv posle sortirovki po ubyvaniyu:\n");
    }

    for (i = 0; i < n; i++) 
    {
        printf("%d ", *(arr + i));
    }
    printf("\n");
 
    free(arr);
    return 0;
}
```

### Результаты выполненной работы
![Вывод программы task10](screenshots/task10.png)


## Информация о студенте
**Клименко Александра**, 1 курс, группа **ПОО-26**
```
