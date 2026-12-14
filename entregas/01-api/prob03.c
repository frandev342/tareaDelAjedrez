#include "chess.h"
#include "draw.h"
#include "figures.h"

void display(void) {

  char **blackSquare = reverse(whiteSquare);
  char **row = repeatH(join(whiteSquare, blackSquare), 4);
  char **reverseRow = reverse(row);
  char **fourRows = repeatV(up(reverseRow, row), 2);
  interpreter(fourRows);
  freeFigure(blackSquare);
  freeFigure(row);
  freeFigure(reverseRow);
  freeFigure(fourRows);
}
