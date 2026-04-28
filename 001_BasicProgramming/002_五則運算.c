#include <stdio.h>
#include <stdlib.h>

int main() {
   int x, y;

   printf("輸入第一個整數：");
   scanf("%d", &x);

   printf("輸入第二個整數：");
   scanf("%d", &y);

   printf("%d + %d = %d\n", x, y, x + y);
   printf("%d - %d = %d\n", x, y, x - y);
   printf("%d * %d = %d\n", x, y, x * y);
   printf("%d / %d = %d\n", x, y, x / y);
   printf("%d / %d = %.2f\n", x, y, x * 1.0 / y);
   printf("%d %% %d = %d\n", x, y, x % y);

   return 0;
}