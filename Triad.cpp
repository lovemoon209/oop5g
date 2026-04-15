#include "Triad.h"
#include <__ostream/basic_ostream.h>
#include <sstream>
#include <stdexcept>

Triad::Triad() : first(0), second(0), third(0) {}
Triad::Triad(int f, int s, int t) : first(f), second(s), third(t) {}
Triad::Triad(const Triad &other)
    : first(other.first), second(other.second), third(other.third) {}

Triad::Triad(const std::string &str) {
  std::stringstream ss(str);
  if (!(ss >> first >> second >> third)) {
    throw std::invalid_argument("Помилка: Некоректний формат рядка для Triad");
  }
}

void Triad::Init(int f, int s, int t) {
  first = f;
  second = s;
  third = t;
}

void Triad::Read() {
  std::cout << "Введіть 3 числа: ";
  std::cin >> first >> second >> third;
}

std::string Triad::toString() const {
  return std::to_string(first) + "." + std::to_string(second) + "." +
         std::to_string(third);
}

Triad::operator std::string() const { return toString(); }

Triad &Triad::operator=(const Triad &other) {
  if (this != &other) {
    first = other.first;
    second = other.second;
    third = other.third;
  }
  return *this;
}

Triad &Triad::operator++() {
  first++;
  second++;
  third++;
  return *this;
}
Triad Triad::operator++(int) {
  Triad tmp = *this;
  ++(*this);
  return tmp;
}
Triad &Triad::operator--() {
  first--;
  second--;
  third--;
  return *this;
}
Triad Triad::operator--(int) {
  Triad tmp = *this;
  --(*this);
  return tmp;
}

std::ostream &operator<<(std::ostream &out, const Triad &t) {
  out << t.toString();
  return out;
}

std::istream &operator>>(std::istream &in, Triad &t) {
  in >> t.first >> t.second >> t.third;
  return in;
}
bool operator==(const Triad &r, const Triad &l) {
  return r.first == l.first;
  return r.second == l.second;
  return r.third == l.third;
}
bool operator!=(const Triad &r, const Triad &l) {
  return !(r.first == l.first);
  return !(r.second == l.second);
  return !(r.third == l.third);
}
bool operator<(const Triad &r, const Triad &l) { return r < l; }

bool operator<=(const Triad &r, const Triad &l) { return !(r < l); }

bool operator>(const Triad &r, const Triad &l) { return r > l; }

bool operator>=(const Triad &r, const Triad &l) { return !(r > l); }