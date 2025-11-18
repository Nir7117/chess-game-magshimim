#include "Board.h"
#include <iostream>

Board::Board()
{
    for (int i = 0; i < 8; ++i)
    {
        for (int j = 0; j < 8; ++j)
        {
            grid[i][j] = nullptr;
        }
    }
}

Piece* Board::getPiece(const Position& pos) const
{
    if (pos.row >= 0 && pos.row < 8 && pos.col >= 0 && pos.col < 8)
    {
        return grid[pos.row][pos.col];
    }
    return nullptr;
}

void Board::setPiece(const Position& pos, Piece* piece) {
    grid[pos.row][pos.col] = piece;
}

bool Board::isPathClear(const Position& from, const Position& to) const
{
    int rowStep = (to.row > from.row) - (to.row < from.row);
    int colStep = (to.col > from.col) - (to.col < from.col);

    Position current = { from.row + rowStep, from.col + colStep };
    while (current != to)
    {
        if (getPiece(current) != nullptr)
        {
            return false;
        }
        current.row += rowStep;
        current.col += colStep;
    }
    return true;
}
