#ifndef DRAW_H
#define DRAW_H
#include <stdlib.h>

void freeFigure(char **figure) {
  for (int i = 0; figure[i]; ++i)
    free(figure[i]);
  free(figure);
}

#endif
