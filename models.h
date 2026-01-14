
#ifndef CALCULATOR_MODELS_H
#define CALCULATOR_MODELS_H
#define MAX_DISHES 5
#define MAX_PORTIONS 10

//Пищевая ценность
struct Nutrition {
    float calories;   // ккал на 100 г
    float proteins;   // белки
    float fats;       // жиры
    float carbs;      // углеводы
};

//Продукт
struct Product {
    char name[50];
    struct Nutrition nutrition;
};

//Порция продукта
struct Portion {
    struct Product product;
    float weight; // граммы
};

//Блюдо
struct Dish {
    char name[50];
    struct Portion portions[MAX_PORTIONS];
    int portionCount;
};

//Пользователь
struct User {
    char name[50];
    float dailyCalories; // суточная норма
};

//Дневной рацион
struct DailyRation {
    struct Dish dishes[MAX_DISHES];
    int dishCount;
};

#endif
