#include <iomanip>
#include <iostream>

// Урок 03. Отчёт о забеге
//
// Ввод: общее время в целых секундах и число завершённых кругов.
// Читай первые два int через std::cin. Не печатай приглашение ко вводу.
// Дополнительный текст после второго числа проверять не требуется.
//
// 1. Проверка чтения уже готова. Добавь проверку диапазонов до вычислений.
//    Время от 1 до 30000 секунд, кругов от 1 до 100 включительно.
//    При нарушении диапазона напечатай "Out of range" в std::cerr,
//    заверши строку и верни 1. В std::cout при любой ошибке ничего не выводи.
//
// 2. Вычисли полные минуты и оставшиеся секунды через / и %.
//    Для числа секунд в минуте используй именованную constexpr-константу.
//
// 3. Вычисли среднее число секунд на круг. Используй static_cast<double>.
//    Печатай ровно две цифры после точки, даже для целого результата.
//
// 4. Создай отдельный счётчик номера следующего круга. Инициализируй
//    его числом завершённых кругов и увеличь на единицу через ++.
//    Исходное число кругов должно сохраниться. Номер 101 допустим.
//
// 5. Выведи отчёт. Для неизменяемых результатов используй const.
//    Не дополняй секунды нулём слева. Каждая строка завершается переводом строки.
//
// Ввод: 125 3
// Точный вывод:
// Run report
// Time: 2 min 5 s
// Laps: 3
// Average: 41.67 s
// Next lap: 4
//
// Проверки успешного ввода (формат строк остаётся тем же):
// Время  Круги    Мин  Сек    Среднее    Следующий круг
//     1      1      0    1       1.00                 2
//    59      2      0   59      29.50                 3
//    60      3      1    0      20.00                 4
// 30000    100    500    0     300.00               101
//
// Ошибки чтения: "abc 3", "125 x", только "125" и конец ввода.
// Ошибки диапазона: "0 1", "-5 2", "30001 1", "125 0", "125 101".

int main() {
    int totalSeconds{};
    int completedLaps{};

    if (!(std::cin >> totalSeconds >> completedLaps)) {
        std::cerr << "Input error\n";
        return 1;
    }

    if ((totalSeconds < 1 || totalSeconds > 30000) ||
        (completedLaps < 1 || completedLaps > 100)) {
        std::cerr << "Out of range\n";
        return 1;
    }

    constexpr int secondsPerMinute{60};

    const int minutes{totalSeconds / secondsPerMinute};
    const int remainingSeconds{totalSeconds % secondsPerMinute};
    const double averageLapSeconds{
        static_cast<double>(totalSeconds) / completedLaps
    };
    int nextLap{completedLaps};
    ++nextLap;

    std::cout << "Run report\n";
    std::cout << "Time: " << minutes << " min "
              << remainingSeconds << " s\n";
    std::cout << "Laps: " << completedLaps << '\n';
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Average: " << averageLapSeconds << " s\n";
    std::cout << "Next lap: " << nextLap << '\n';

    return 0;
}
