#pragma once
#include "Object.h"
#include <iostream>
#include <string>

class Triad : public Object {
protected:
  int first, second, third;

public:
  Triad();
  Triad(int f, int s, int t);
  Triad(const Triad &other);
  Triad(const std::string &str);

  void setFirst(int v) { first = v; }
  void setSecond(int v) { second = v; }
  void setThird(int v) { third = v; }

  int getFirst() const { return first; }
  int getSecond() const { return second; }
  int getThird() const { return third; }

  void incFirst() { first++; }
  void incSecond() { second++; }
  void incThird() { third++; }

  void Init(int f, int s, int t);
  void Read();
  virtual std::string toString() const;

  Triad &operator=(const Triad &other);
  operator std::string() const;

  Triad &operator++();
  Triad operator++(int);
  Triad &operator--();
  Triad operator--(int);

  friend bool operator==(const Triad &r, const Triad &l);
  friend bool operator!=(const Triad &r, const Triad &l);
  friend bool operator<(const Triad &r, const Triad &l);
  friend bool operator<=(const Triad &r, const Triad &l);
  friend bool operator>(const Triad &r, const Triad &l);
  friend bool operator>=(const Triad &r, const Triad &l);

  friend std::ostream &operator<<(std::ostream &out, const Triad &t);
  friend std::istream &operator>>(std::istream &in, Triad &t);
};