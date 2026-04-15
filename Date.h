#pragma once
#include "Triad.h"

class Date : public Triad {
public:
  Date();
  Date(int y, int m, int d);
  Date(const std::string &str);

  static bool isValid(int y, int m, int d);

  void Init(int y, int m, int d);
  void addDays(int n);

  int getYear() const { return first; }
  int getMonth() const { return second; }
  int getDay() const { return third; }

  virtual std::string toString() const override;

  Date &operator++();
  Date operator++(int);
  Date &operator--();
  Date operator--(int);

  friend bool operator==(const Date &r, const Date &l);
  friend bool operator!=(const Date &r, const Triad &l);
  friend bool operator<(const Date &r, const Date &l);
  friend bool operator<=(const Date &r, const Date &l);
  friend bool operator>(const Date &r, const Date &l);
  friend bool operator>=(const Date &r, const Date &l);

  friend std::ostream &operator<<(std::ostream &out, const Date &t);
  friend std::istream &operator>>(std::istream &in, Date &t);
};
