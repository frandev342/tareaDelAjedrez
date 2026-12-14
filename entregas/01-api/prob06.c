#include "chess.h"
#include "draw.h"
#include "figures.h"

void display(void) {

  char **blackSquare = reverse(whiteSquare);
  char **row = repeatH(join(whiteSquare, blackSquare), 4);
  char **reverseRow = reverse(row);
  char **fourRows = repeatV(up(row, reverseRow), 2);

  // Creación de la fila blanca de guerreros sin fondo
  char **firstWarriors = join(join(rook, knight), bishop);
  char **secondWarriors = join(join(bishop, knight), rook);
  char **pair = join(queen, king);
  char **firstWhites = join(join(firstWarriors, pair), secondWarriors);

  // Fila blanca y negre con los guerreros blancos y negros
  char **firstWhiteRow = superImpose(firstWhites, reverseRow);
  char **firstBlackRow = superImpose(reverse(firstWhites), row);

  // Crear fila de peones con fondo
  char **rowWhitePawns = superImpose(repeatH(pawn, 8), row);
  char **rowBlackPawns = reverse(rowWhitePawns);

  // Negros y blancos completos
  char **completeBlacks = up(firstBlackRow, rowBlackPawns);
  char **completeWhites = up(rowWhitePawns, firstWhiteRow);

  // Tablero completo
  char **completeTable = up(up(completeBlacks, fourRows), completeWhites);

  interpreter(completeTable);

  freeFigure(blackSquare);
  freeFigure(row);
  freeFigure(reverseRow);
  freeFigure(fourRows);

  freeFigure(firstWarriors);
  freeFigure(secondWarriors);
  freeFigure(pair);
  freeFigure(firstWhites);

  freeFigure(firstWhiteRow);
  freeFigure(firstBlackRow);

  freeFigure(rowWhitePawns);
  freeFigure(rowBlackPawns);

  freeFigure(completeBlacks);
  freeFigure(completeWhites);

  freeFigure(completeTable);
}
