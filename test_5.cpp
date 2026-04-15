#include "Date.h"
#include "Triad.h"
#include <gtest/gtest.h>

// Triad
TEST(TriadTest, InitAndGetters) {
  Triad t;
  t.Init(1, 2, 3);
  EXPECT_EQ(t.getFirst(), 1);
  EXPECT_EQ(t.getSecond(), 2);
  EXPECT_EQ(t.getThird(), 3);
}

TEST(TriadTest, IncrementValues) {
  Triad t;
  t.Init(10, 20, 30);
  t.incFirst();
  t.incSecond();
  t.incThird();
  EXPECT_EQ(t.getFirst(), 11);
  EXPECT_EQ(t.getSecond(), 21);
  EXPECT_EQ(t.getThird(), 31);
}

TEST(TriadTest, ToString) {
  Triad t;
  t.Init(2023, 5, 15);
  EXPECT_EQ(t.toString(), "2023.5.15");
}

// Date
TEST(DateTest, InitAndDisplay) {
  Date d;
  d.Init(2023, 5, 15);
  EXPECT_EQ(d.getYear(), 2023);
  EXPECT_EQ(d.getMonth(), 5);
  EXPECT_EQ(d.getDay(), 15);
}

TEST(DateTest, AddDaysSimple) {
  Date d;
  d.Init(2023, 5, 15);
  d.addDays(10);
  EXPECT_EQ(d.getYear(), 2023);
  EXPECT_EQ(d.getMonth(), 5);
  EXPECT_EQ(d.getDay(), 25);
}

// TEST(DateTest, AddDaysMonthOverflow) {
//   Date d;
//   d.Init(2023, 5, 25);
//   d.addDays(10); // переходить через межу місяця
//   EXPECT_EQ(d.getYear(), 2023);
//   EXPECT_EQ(d.getMonth(), 6);
//   EXPECT_EQ(d.getDay(), 5);
// }

// TEST(DateTest, AddDaysYearOverflow) {
//   Date d;
//   d.Init(2023, 12, 25);
//   d.addDays(10); // переходить через межу року
//   EXPECT_EQ(d.getYear(), 2024);
//   EXPECT_EQ(d.getMonth(), 1);
//   EXPECT_EQ(d.getDay(), 5);
// }

TEST(DateTest, ToString) {
  Date d;
  d.Init(2024, 12, 28);
  EXPECT_EQ(d.toString(), "2024 12 28");
}
