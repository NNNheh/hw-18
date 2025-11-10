#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

typedef struct {
    char brand[30];
    char manufacturer[30];
    char type[30];
    int year;
    int reg_year;
} CAR;

int main() {
    setlocale(LC_ALL, "RUS");
    int n;
    printf("Введите количество автомобилей: ");
    scanf("%d", &n);

    CAR* cars = (CAR*)malloc(n * sizeof(CAR));
    if (cars == NULL) {
        printf("Ошибка выделения памяти!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nАвтомобиль #%d\n", i + 1);
        printf("Марка автомобиля: ");
        scanf("%s", cars[i].brand);
        printf("Производитель: ");
        scanf("%s", cars[i].manufacturer);
        printf("Тип автомобиля: ");
        scanf("%s", cars[i].type);
        printf("Год выпуска: ");
        scanf("%d", &cars[i].year);
        printf("Год регистрации: ");
        scanf("%d", &cars[i].reg_year);
    }

    printf("\n=== Все автомобили ===\n");
    for (int i = 0; i < n; i++) {
        printf("%d) %s | %s | %s | Выпуск: %d | Регистрация: %d\n",
            i + 1,
            cars[i].brand,
            cars[i].manufacturer,
            cars[i].type,
            cars[i].year,
            cars[i].reg_year);
    }

    printf("\n=== Автомобили марки 'Ford', зарегистрированные до 2000 года ===\n");
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(cars[i].brand, "Ford") == 0 && cars[i].reg_year < 2000) {
            printf("\nМарка: %s\n", cars[i].brand);
            printf("Производитель: %s\n", cars[i].manufacturer);
            printf("Тип: %s\n", cars[i].type);
            printf("Год выпуска: %d\n", cars[i].year);
            printf("Год регистрации: %d\n", cars[i].reg_year);
            found = 1;
        }
    }

    if (!found)
        printf("Нет автомобилей, подходящих под заданные условия.\n");

    free(cars);
    return 0;
}