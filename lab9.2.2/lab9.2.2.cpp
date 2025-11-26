// lab9.2.2
#include "PascalMacros.h"
#include <iostream>

// 1 - Робота з масивом ЧИСЕЛ (підрахунок повторень)
// 2 - Робота з масивом СИМВОЛІВ (пошук за ASCII кодом)
#define MODE 2

using namespace std;

int main()
begin
// --- ВАРІАНТ 1: МАСИВ ЧИСЕЛ ---
#if MODE == 1
PRINT_LINE("--- NUMBER MODE ---");

// Оголошуємо масив чисел (ідентифікатор myArray)
int myArray[SIZE];
int i, j;

// Введення
PRINT_LINE("Enter 5 numbers:");
for (i = 0; i < SIZE; i++) begin
    INPUT_VAL("> ", myArray[i]);
end

PRINT_LINE("\nFrequency of numbers:");

// Логіка підрахунку повторень
for (i = 0; i < SIZE; i++) begin
    // Перевіряємо, чи ми вже рахували це число раніше (щоб не виводити дублікати)
    bool alreadyCounted = false;
for (int k = 0; k < i; k++) begin
    if (myArray[i] == myArray[k]) begin
        alreadyCounted = true;
end
end

// Якщо ще не рахували, рахуємо зараз
if (!alreadyCounted) begin
int count = 1;
for (j = i + 1; j < SIZE; j++) begin
    if (myArray[i] == myArray[j]) begin
        count++;
end
end

// Вивід результату
cout << "Number " << myArray[i] << ": " << count << " times" << endl;
end
end

// --- ВАРІАНТ 2: МАСИВ СИМВОЛІВ ---
#elif MODE == 2
    PRINT_LINE("--- CHAR MODE ---");

// Оголошуємо масив символів (той самий ідентифікатор myArray)
char myArray[SIZE];
int targetCode;
int i;
bool found = false;

// Введення
PRINT_LINE("Enter 5 characters:");
for (i = 0; i < SIZE; i++) begin
    INPUT_VAL("> ", myArray[i]);
end

// Введення коду для пошуку
INPUT_VAL("\nEnter ASCII code to search (e.g., 65 for 'A'): ", targetCode);

// Логіка пошуку
for (i = 0; i < SIZE; i++) begin
    // Приводимо char до int для порівняння з кодом
    if ((int)myArray[i] == targetCode) begin
        cout << "Found symbol '" << myArray[i] << "' at index " << i << endl;
found = true;
end
end

if (!found) begin
PRINT_LINE("Symbol with this code not found.");
end

#else
    PRINT_LINE("Error: Unknown MODE selected.");
#endif

return 0;
end