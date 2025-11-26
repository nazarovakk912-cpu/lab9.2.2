// PascalMacros.h
#pragma once
#include <iostream>

// --- Макроси для стилю Pascal ---
#define begin {
#define end }

// --- Макроси для вводу/виводу ---
// Виводить повідомлення і зчитує змінну
#define INPUT_VAL(prompt, var) std::cout << prompt; std::cin >> var;

// Просто виводить повідомлення (без переходу на новий рядок)
#define PRINT_MSG(msg) std::cout << msg;

// Виводить повідомлення з переходом на новий рядок
#define PRINT_LINE(msg) std::cout << msg << std::endl;

// Виводить результат (Текст + Значення)
#define PRINT_VAR(text, val) std::cout << text << val << std::endl;

// Макрос для розміру масиву
#define SIZE 5