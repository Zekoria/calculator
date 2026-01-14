#include "models.h"
#include "calculator.h"

float calculatePortionCalories(struct Portion p) {
    return p.product.nutrition.calories * p.weight / 100.0f;
}

float calculateDishCalories(struct Dish dish) {
    float total = 0;
    for (int i = 0; i < dish.portionCount; i++) {
        total += calculatePortionCalories(dish.portions[i]);
    }
    return total;
}

float calculateDailyCalories(struct DailyRation ration) {
    float total = 0;
    for (int i = 0; i < ration.dishCount; i++) {
        total += calculateDishCalories(ration.dishes[i]);
    }
    return total;
}

void addPortionToDish(struct Dish *dish, struct Portion portion) {
    if (dish->portionCount < MAX_PORTIONS) {
        dish->portions[dish->portionCount++] = portion;
    }
}
