#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include "models.h"
#include "calculator.h"
#include "calculator.cpp"
int main() {

    setlocale(LC_ALL, "Rus");

    // Статические данные
    struct Product apple = { "Яблоко", {52, 0.3, 0.2, 14.0} };
    struct Product oats  = { "Овсянка", {68, 2.4, 1.4, 12.0} };

    struct Dish breakfast = { "Завтрак", {}, 0 };

    struct Portion p1 = { apple, 180 };
    struct Portion p2 = { oats, 100 };

    addPortionToDish(&breakfast, p1);
    addPortionToDish(&breakfast, p2);

    struct DailyRation ration = { {}, 0 };
    ration.dishes[ration.dishCount++] = breakfast;

    printf("Калорийность завтрака: %.2f ккал\n",
           calculateDishCalories(breakfast));

    // Динамическая переменная — пользователь
    struct User *user = (struct User *)malloc(sizeof(struct User));
    snprintf(user->name, 50, "Алексей");
    user->dailyCalories = 2200;

    float total = calculateDailyCalories(ration);

    printf("\nПользователь: %s\n", user->name);
    printf("Потреблено за день: %.2f ккал\n", total);
    printf("Суточная норма: %.2f ккал\n", user->dailyCalories);

    if (total > user->dailyCalories)
        printf("Превышение нормы!\n");
    else
        printf("Норма не превышена.\n");

    free(user);
    return 0;
}