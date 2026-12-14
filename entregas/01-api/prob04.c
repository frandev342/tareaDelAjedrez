#include "chess.h"
#include "draw.h"
#include "figures.h"

void display(void) {

  char **blackSquare = reverse(whiteSquare);
  char **row = repeatH(join(whiteSquare, blackSquare), 4);
  char **reverseRow = reverse(row);

  char **firstWarriors = join(join(rook, knight), bishop);
  char **secondWarriors = join(join(bishop, knight), rook);
  char **pair = join(queen, king);
  char **firstWhites = join(join(firstWarriors, pair), secondWarriors);

  char **firstWhiteRow = superImpose(firstWhites, reverseRow);
  interpreter(firstWhiteRow);

  freeFigure(blackSquare);
  freeFigure(row);
  freeFigure(reverseRow);
  freeFigure(firstWarriors);
  freeFigure(secondWarriors);
  freeFigure(pair);
  freeFigure(firstWhites);
  freeFigure(firstWhiteRow);
}
