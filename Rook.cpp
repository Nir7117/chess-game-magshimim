#include "Rook.h"

Rook::Rook(bool isWhite, const Position& pos) : Piece(isWhite, pos) {}

bool Rook::isMoveValid(const Position& targetPosition, const Board& board) const
{
    // Check if the target position is on the board
    if (!isOnBoard(targetPosition))
        return false;

    // Rook can only move in straight lines (same row or same column)
    if (position.row != targetPosition.row && position.col != targetPosition.col)
        return false;

    // Check if the path to the target position is clear
    if (!board.isPathClear(position, targetPosition))
        return false;

    // Check if the target position has a piece from the same team
    Piece* targetPiece = board.getPiece(targetPosition);
    if (targetPiece != nullptr && isSameTeam(targetPiece))
        return false;

    // If all checks pass, the move is valid
    return true;
}