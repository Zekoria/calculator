#ifndef CALCULATOR_CALCULATOR_H
#define CALCULATOR_CALCULATOR_H

//Расчёт калорий порции
float calculatePortionCalories(struct Portion p);

//Расчёт калорий блюда
float calculateDishCalories(struct Dish dish);

//Расчёт калорий дневного рациона
float calculateDailyCalories(struct DailyRation ration);

//Добавление порции в блюдо
void addPortionToDish(struct Dish *dish, struct Portion portion);

#endif