#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;
// Функція для безпечного введення дійсного числа
double readDouble(const string& prompt)
{
    double value;
    while (true)
    {
        cout << prompt;
        // Перевірка правильності типу введених даних
        if (cin >> value)
        {
            return value; // Якщо введення коректне — повертаємо значення
        }
        // Повідомлення про помилку типу
        cout << "Error: invalid input type. A real number is required.\n";

        // Очищення стану помилки потоку
        cin.clear();
        // Видалення некоректних даних з буфера введення
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Функція для безпечного введення додатного цілого числа
int readPositiveInt(const string& prompt)
{
    int value;

    while (true)
    {
        cout << prompt;

        // Перевірка правильності типу введених даних
        if (cin >> value)
        {
            // Перевірка, що значення є додатним
            if (value > 0)
            {
                return value; // Якщо умова виконується — повертаємо значення
            }
            else
            {
                cout << "Error: value must be positive (greater than 0).\n";
            }
        }
        else
        {
            // Повідомлення про помилку типу
            cout << "Error: invalid input type. An integer is required.\n";

            // Очищення стану помилки
            cin.clear();
        }

        // Очищення буфера введення після помилки
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}
int main()
{
    cout << "Input validation and formatted output demonstration\n";
    cout << "--------------------------------------------------\n";
    // Введення дійсного числа
    double x = readDouble("Enter a real number: ");
    // Введення ширини поля виводу (додатне ціле число)
    int width = readPositiveInt("Enter output field width (positive integer): ");
    // Введення кількості знаків після коми (додатне ціле число)
    int precision = readPositiveInt("Enter number of digits after decimal point (positive integer): ");
    cout << "\nFormatted output:\n";
    // Застосування форматування:
    // fixed — фіксований формат числа
    // setprecision — встановлення кількості знаків після коми
    // setw — встановлення ширини поля
    // right — вирівнювання по правому краю
    cout << right
        << fixed
        << setprecision(precision)
        << setw(width)
        << x << "\n";
    cout << "--------------------------------------------------\n";
    cout << "Program finished successfully.\n";
    return 0;
}