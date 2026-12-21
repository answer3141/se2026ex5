#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

int main(void) {
  srand((unsigned int)time(NULL));

  int x, y, z, cnt, i;
  i = 1;
  printf("確率の分母：");
  scanf("%d", &x);
  printf("確率の分子：");
  scanf("%d", &y);
  printf("試行回数：");
  scanf("%d", &cnt);

  while (i <= cnt) {
    z = rand() % x;
    if (y > z) {
      printf("あたり！\n");
    } else {
      printf("はずれ\n");
    }
    i++;
    sleep(1);
  }
}