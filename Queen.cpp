#include "Queen.h"
#include <cmath>

Queen::Queen(bool isWhite, const Position& pos) : Piece(isWhite, pos) {}

bool Queen::isMoveValid(const Position& targetPosition, const Board& board) const
{
    // Target is not in the board
    if (!isOnBoard(targetPosition))
        return false;

    // Check straight or diagonal movement
    bool isStraight = (position.row == targetPosition.row || position.col == targetPosition.col);
    bool isDiagonal = (abs(targetPosition.row - position.row) == abs(targetPosition.col - position.col));

    if (!isStraight && !isDiagonal)
        return false;

    // Check if the path to the target is clear
    if (!board.isPathClear(position, targetPosition))
        return false;

    // Check if target position is occupied by same team
    Piece* targetPiece = board.getPiece(targetPosition);
    if (targetPiece != nullptr && isSameTeam(targetPiece))
        return false;

    return true;
}
