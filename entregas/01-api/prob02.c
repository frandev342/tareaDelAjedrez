#include "chess.h"
#include "draw.h"
#include "figures.h"

void display(void) {

  char **blackSquare = reverse(whiteSquare);
  char **row = repeatH(join(whiteSquare, blackSquare), 4);
  char **reverseRow = reverse(row);
  interpreter(reverseRow);
  freeFigure(blackSquare);
  freeFigure(row);
  freeFigure(reverseRow);
}
