#include <iostream>

// Метеостанция. Сохрани заголовок и дополни программу.
//
// 1. Объяви переменные через {}. Код станции — буква K, температура
//    в градусах Цельсия — 18.5, поправка датчика — 0.25f, датчик
//    включён (true), количество измерений — 3.
//    Используй char, double, float, bool и int. Добавь const там,
//    где значение останется неизменным. Выведи код и состояние словами.
//
// 2. Выведи исходную температуру. Прибавь поправку к температуре,
//    увеличь число измерений на 1 и выведи обновлённые значения.
//    Используй присваивание. Не вписывай результаты прямо в вывод.
//
// 3. За два одинаковых периода выпало суммарно 7 мм осадков.
//    Сохрани сумму как целое число и вычисли среднее за период.
//    Проверь, что при замене 7 на 9 среднее станет 4.5. Верни 7.
//
// 4. Временно выведи sizeof для всех пяти переменных из пункта 1.
//    Запиши полученные размеры в комментарии внизу файла.
//    Убери диагностический вывод перед сдачей.
//
// Точный итоговый вывод, включая перевод строки после последнего числа:
// Weather report
// Station: K
// Online: true
// Before: 18.5 C
// After: 18.75 C
// Measurements: 4
// Average rain: 3.5 mm

int main() {
    const char stationCode{'K'};
    double temperatureCelsius{18.5};
    const float sensorCorrection{0.25f};
    const bool isSensorOnline{true};
    int measurementCount{3};

    std::cout << "Weather report\n";
    std::cout << "Station: " << stationCode << '\n';
    std::cout << "Online: " << std::boolalpha << isSensorOnline << '\n';

    std::cout << "Before: " << temperatureCelsius << " C\n";
    temperatureCelsius += sensorCorrection;
    std::cout << "After: " << temperatureCelsius << " C\n";

    measurementCount += 1;
    std::cout << "Measurements: " << measurementCount << '\n';

    const int totalRainMm{7};
    const double averageRainMm{totalRainMm / 2.0};
    std::cout << "Average rain: " << averageRainMm << " mm\n";

    return 0;
}

// Размеры типов на моей системе:
// char   — 1 байт
// double — 8 байт
// float  — 4 байта
// bool   — 1 байт
// int    — 4 байта
