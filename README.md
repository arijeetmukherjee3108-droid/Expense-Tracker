# Expense Tracker (C++)

A lightweight CLI tool to track monthly spending, evaluate budgets, and analyze savings habits.

## Core Features
- **Data Organization:** Uses `std::map` to link months with `std::vector` of expense pairs.
- **Budgeting:** Auto-calculates savings/losses against user-defined monthly limits.
- **Sorting & Search:** Sorts items by price (ascending) and searches for specific items across all months.
- **Analytics:** Provides total expenditure and average monthly savings.

## Tech Stack
- **Language:** C++17
- **Key Concepts:** STL Containers (Map, Vector, Pair), Custom Comparators, String Buffer Management.

## Compilation
```bash
g++ main.cpp -o ExpenseTracker
./ExpenseTracker