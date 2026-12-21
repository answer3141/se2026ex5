#include <stdio.h>

int main(void) {
  int year, month, day;

  scanf("%d %d %d", &year, &month, &day);

  if (month < 3) {
    month += 12;
    year--;
  }

  int k = year % 100;
  int j = year / 100;

  int h = (day + 13 * (month + 1) / 5 + k + k / 4 + j / 4 + 5 * j) % 7;

  const char* weekday[] = {"土曜日", "日曜日", "月曜日", "火曜日",
                           "水曜日", "木曜日", "金曜日"};

  printf("%s\n", weekday[h]);

  return 0;
}
