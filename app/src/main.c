#include <stdio.h>

#include "main.h"
#include "mod1.h"
#include "mod2.h"
#include "mod3.h"

int main(void) {
  printf("Hello world\n");
  mod1_printname();
  mod2_printname();
  mod3_printname();
  return 0;
}

