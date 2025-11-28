#include <iostream>
#include <cmath>
#include <vector>
#include <string>
#include <iomanip>
#include <algorithm>

using namespace std;
// Функція для обчислення y
double calculateFunction(double x) {
    if (x >= 0) {
        // y = x^2 + 4 * x^x + 2
        return pow(x, 2) + 4 * pow(x, x) + 2;
    } else {
        double product = 1.0;
        for (int i = 1; i <= 4; ++i) {
            product *= (x + pow(x, i - 1));
        }
        return product;
    }
}

void runTask1() {
    cout << "\n--- ЗАВДАННЯ 1: Табулювання функцiї ---" << endl;
    cout << setw(10) << "x" << setw(15) << "y" << endl;
    cout << "-------------------------" << endl;

    // Інтервал [-5, 4], крок 0.25
    for (double x = -5; x <= 4.0001; x += 0.25) {
        double y = calculateFunction(x);
        cout << setw(10) << x << setw(15) << y << endl;
    }
}

// Рекурсивна функція переведення в двійкову систему
void toBinaryRecursive(int n, vector<int>& result) {
    if (n == 0) return;

    toBinaryRecursive(n / 2, result); // Рекурсивний виклик
    result.push_back(n % 2);          // Запис залишку (біта)
}

void runTask2() {
    cout << "\n--- ЗАВДАННЯ 2: Рекурсiя (Des -> Bin) ---" << endl;
    int number = 45;
    vector<int> binaryResult;

    if (number == 0) {
        binaryResult.push_back(0);
    } else {
        toBinaryRecursive(number, binaryResult);
    }

    cout << "Десяткове число: " << number << endl;
    cout << "Двiйкове представлення: ";
    for (int bit : binaryResult) {
        cout << bit;
    }
    cout << endl;
}

//Транспонування матриці (цілі числа)
void process(int matrix[5][5]) {
    for (int i = 0; i < 5; ++i) {
        for (int j = i + 1; j < 5; ++j) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }
}

//Вставка символу '*' через кожні 2 символи
string process(string s) {
    string newString = "";
    int counter = 0;
    for (char c : s) {
        newString += c;
        counter++;
        if (counter % 2 == 0) {
            newString += "*";
        }
    }
    return newString;
}

void runTask3() {
    cout << "\n--- ЗАВДАННЯ 3: Перевантаження пiдпрограм ---" << endl;

    // 1. Матриця 5x5
    int matrix[5][5] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };

    cout << "Початкова матриця:" << endl;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) cout << setw(3) << matrix[i][j] << " ";
        cout << endl;
    }

    process(matrix); // Виклик перевантаженої функції для матриці

    cout << "Транспонована матриця:" << endl;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) cout << setw(3) << matrix[i][j] << " ";
        cout << endl;
    }

    // 2. Рядок
    string text = "ComputerScience";
    cout << "\nПочатковий рядок: " << text << endl;
    string newText = process(text); // Виклик перевантаженої функції для рядка
    cout << "Оброблений рядок: " << newText << endl;
}

//Квадрат числа
#define SQUARE(x) ((x)*(x))

//Квадрат суми, використовує макрос
template <typename T>
T squareOfSum(T a, T b) {
    return SQUARE(a + b);
}

void runTask4() {
    cout << "\n--- ЗАВДАННЯ 4: Шаблони та макроси ---" << endl;

    //unsigned short
    unsigned short u1 = 10, u2 = 20;
    unsigned short res1 = squareOfSum(u1, u2);
    cout << "Unsigned Short (" << u1 << " + " << u2 << ")^2 = " << res1 << endl;

    //double
    double d1 = 2.5, d2 = 1.5;
    double res2 = squareOfSum(d1, d2);
    cout << "Double (" << d1 << " + " << d2 << ")^2 = " << res2 << endl;
}

int main() {

    runTask1();
    runTask2();
    runTask3();
    runTask4();

    return 0;
}