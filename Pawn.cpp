#include "Pawn.h"
#include <cmath>
#include <iostream>

//Pawn Constructor.
Pawn::Pawn(bool isWhite, const Position& pos) : Piece(isWhite, pos) {}

bool Pawn::isMoveValid(const Position& targetPosition, const Board& board) const
{
    // Target is not in the board so the move is invalid
    if (!isOnBoard(targetPosition))
        return false;

    // Check if in target position there is a piece in the same team
    Piece* targetPiece = board.getPiece(targetPosition);
    if (targetPiece != nullptr && isSameTeam(targetPiece))
        return false;

    // Logic for white pawn
    if (isWhite)
    {
        // One step forward
        if (targetPosition.col == position.col &&
            targetPosition.row == position.row - 1 &&
            targetPiece == nullptr)
        {
            return true;
        }

        // Two steps forward from initial position (row 6 for white pawns)
        if (position.row == 6 &&
            targetPosition.col == position.col &&
            targetPosition.row == position.row - 2 &&
            targetPiece == nullptr &&
            board.isPathClear(position, targetPosition))
        {
            return true;
        }

        // Diagonal capture
        if (abs(targetPosition.col - position.col) == 1 &&
            targetPosition.row == position.row - 1 &&
            targetPiece != nullptr &&
            !isSameTeam(targetPiece))
        {
            return true;
        }
    }

    // Logic for black pawn
    if (!isWhite)
    {
        // One step forward
        if (targetPosition.col == position.col &&
            targetPosition.row == position.row + 1 &&
            targetPiece == nullptr)
        {
            return true;
        }

        // Two steps forward from initial position (row 1 for black pawns)
        if (position.row == 1 &&
            targetPosition.col == position.col &&
            targetPosition.row == position.row + 2 &&
            targetPiece == nullptr &&
            board.isPathClear(position, targetPosition))
        {
            return true;
        }

        // Diagonal capture
        if (abs(targetPosition.col - position.col) == 1 &&
            targetPosition.row == position.row + 1 &&
            targetPiece != nullptr &&
            !isSameTeam(targetPiece))
        {
            return true;
        }
    }

    // If none of the conditions match, the move is invalid
    return false;
}

