#include <stdio.h>

// static functions are not shared to another file.
// Note: but for static inline functions will for shared function between
// multiple files and it file as its own copy
static void func(int n) {
  static int depth = 0; // it is checking negative case
  if (n == 0 | depth > 10)
    return;

  printf("%d\n", n);
  depth++;

  func(n - 1);
}

int main(int argc, char *argv[]) 
{
  func(20);
  return 0;
}

