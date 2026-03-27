#include <stdio.h>
int main() {
  int buffer[5] = {10, 20, 30, 40, 50};
  int *ptr = buffer; // Point to start

  for (int i = 0; i < 15; i++) {
    printf("Value at offset %d: %d\n", i, *(ptr + i));
  }

  // Break it: Change the loop condition to `i < 10`. You are now reading memory
  // you don't own! (Buffer Overread)
  return 0;
}
