#include "Date.h"
#include <iostream>

#pragma pack(push, 1)
class PackedDate : public Triad {};
#pragma pack(pop)

int main() {
  try {
    std::cout << "--- Поточна кількість об'єктів: " << Object::getCount()
              << " ---" << std::endl;

    Triad t1(10, 20, 30);
    std::cout << "Triad t1: " << t1 << std::endl;
    std::cout << "t1++: " << t1++ << " -> " << t1 << std::endl;

    std::cout << "\n--- Робота з Date ---" << std::endl;
    Date d1(2024, 2, 28);
    std::cout << "Дата: " << d1 << std::endl;
    ++d1;
    std::cout << "Після ++: " << d1 << std::endl;

    d1.addDays(5);
    std::cout << "Після +5 днів: " << d1 << std::endl;

    std::cout << "\n--- Ініціалізація рядком ---" << std::endl;
    Date d2("2026 04 15");
    std::cout << "Дата з рядка: " << d2 << std::endl;

    std::cout << "\n--- Розміри класів ---" << std::endl;
    std::cout << "Розмір Triad: " << sizeof(Triad) << " байт" << std::endl;
    std::cout << "Розмір Date: " << sizeof(Date) << " байт" << std::endl;

    std::cout << "\n Кількість об'єктів перед кінцем: " << Object::getCount()
              << " ---" << std::endl;

  } catch (const std::exception &e) {
    std::cerr << "\nЗловлено виняток: " << e.what() << std::endl;
  }

  return 0;
}