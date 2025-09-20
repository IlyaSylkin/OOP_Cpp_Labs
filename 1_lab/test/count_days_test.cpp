#include <gtest/gtest.h>
#include "count_days.h"

// Группа тестов для проверки нормальных случаев
TEST(CountDays_NormalCases, ExampleFromTask) {
    // Пример из условия:
    int days = count_days(100, 10, 910);
    EXPECT_EQ(days, 10);
}

TEST(CountDays_NormalCases, ReachesInOneDay) {
    // Если за один день достигаем цели
    EXPECT_EQ(count_days(10, 5, 7), 1);
    EXPECT_EQ(count_days(20, 0, 15), 1);
}

TEST(CountDays_NormalCases, SeveralDaysNeeded) {
    // Несколько дней подряд
    EXPECT_EQ(count_days(5, 2, 8), 2);  // День 1 → 5, ночь → 3, день 2 → 8
    EXPECT_EQ(count_days(3, 1, 7), 3);  // День 1 → 3, ночь → 2, день 2 → 5, ночь → 4, день 3 → 7
}

// Группа тестов для проверки ошибок и некорректных значений
TEST(CountDays_ErrorCases, NegativeHeight) {
    EXPECT_EQ(count_days(5, 2, 0), 0); 
    EXPECT_EQ(count_days(5, 2, -10), -1);
}

TEST(CountDays_ErrorCases, UpspeedLessOrEqualDownspeed) {
    // Если растение не растёт или убывает
    EXPECT_EQ(count_days(5, 5, 20), -1);
    EXPECT_EQ(count_days(4, 6, 30), -1);
}

TEST(CountDays_ErrorCases, ZeroOrNegativeSpeeds) {
    // Некорректные значения скоростей
    EXPECT_EQ(count_days(0, 0, 10), -1);
    EXPECT_EQ(count_days(-3, 1, 10), -1);
    EXPECT_EQ(count_days(3, -1, 10), -1); // отрицательная скорость вниз — бессмыслица
}

// Дополнительные проверки граничных случаев
TEST(CountDays_Boundary, ZeroHeight) {
    // Если желаемая высота 0
    EXPECT_EQ(count_days(5, 2, 0), 0);
}

TEST(CountDays_Boundary, JustEnoughBeforeNight) {
    // Когда достигаем цели ровно днём, до ухода на ночь
    EXPECT_EQ(count_days(10, 9, 10), 1);
}

TEST(CountDays_Boundary, LargeHeight) {
    // Большое значение высоты, чтобы проверить корректность цикла
    EXPECT_EQ(count_days(10, 1, 100), 11);
}
