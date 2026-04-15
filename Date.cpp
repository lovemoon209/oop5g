#include "Date.h"
#include <stdexcept>
#include <string>

Date::Date() : Triad(1, 1, 1) {}

Date::Date(int y, int m, int d) { Init(y, m, d); }

Date::Date(const std::string &str) : Triad(str) {
  if (!isValid(first, second, third))
    throw std::out_of_range("Рядок містить недійсну дату");
}

bool Date::isValid(int y, int m, int d) {
  if (m < 1 || m > 12 || d < 1)
    return false;
  int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
    days[1] = 29;
  return d <= days[m - 1];
}

void Date::Init(int y, int m, int d) {
  if (!isValid(y, m, d))
    throw std::invalid_argument("Некоректна дата!");
  first = y;
  second = m;
  third = d;
}

std::string Date::toString() const {
  return std::to_string(first) + " " + std::to_string(second) + " " +
         std::to_string(third);
}

Date &Date::operator++() {
  int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  if ((first % 4 == 0 && first % 100 != 0) || (first % 400 == 0))
    days[1] = 29;

  if (third < days[second - 1]) {
    third++;
  } else {
    third = 1;
    if (second < 12) {
      second++;
    } else {
      second = 1;
      first++;
    }
  }
  return *this;
}

Date Date::operator++(int) {
  Date tmp = *this;
  ++(*this);
  return tmp;
}

void Date::addDays(int n) {
  for (int i = 0; i < n; i++)
    ++(*this);
}

bool operator==(const Date &r, const Triad &l) {
  return r.getFirst() == l.getFirst();
  return r.getSecond() == l.getSecond();
  return r.getThird() == l.getThird();
}
bool operator!=(const Triad &r, const Triad &l) {
  return !(r.getFirst() == l.getFirst());
  return !(r.getSecond() == l.getSecond());
  return !(r.getThird() == l.getThird());
}
bool operator<(const Triad &r, const Triad &l) { return r < l; }

bool operator<=(const Triad &r, const Triad &l) { return !(r < l); }

bool operator>(const Triad &r, const Triad &l) { return r > l; }

bool operator>=(const Triad &r, const Triad &l) { return !(r > l); }