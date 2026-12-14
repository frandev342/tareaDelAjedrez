#include "chess.h"
#include "draw.h"
#include "figures.h"

void display(void) {

  char **blackSquare = reverse(whiteSquare);
  char **row = repeatH(join(whiteSquare, blackSquare), 4);
  interpreter(row);
  freeFigure(blackSquare);
  freeFigure(row);
}
