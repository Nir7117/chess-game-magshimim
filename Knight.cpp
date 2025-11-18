#include "Knight.h"
#include <cmath>

Knight::Knight(bool isWhite, const Position& pos) : Piece(isWhite, pos) {}

bool Knight::isMoveValid(const Position& targetPosition, const Board& board) const
{
    // Target is not in the board
    if (!isOnBoard(targetPosition))
        return false;

    // Check L-shaped movement
    int rowDiff = abs(targetPosition.row - position.row);
    int colDiff = abs(targetPosition.col - position.col);
    if (!(rowDiff == 2 && colDiff == 1) && !(rowDiff == 1 && colDiff == 2))
        return false;

    // Check if target position is occupied by same team
    Piece* targetPiece = board.getPiece(targetPosition);
    if (targetPiece != nullptr && isSameTeam(targetPiece))
        return false;

    return true;
}
