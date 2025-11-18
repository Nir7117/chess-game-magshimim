#ifndef QUEEN_H
#define QUEEN_H

#include "Position.h"
#include "Board.h"
#include "Piece.h"

class Queen : public Piece
{
public:
    Queen(bool isWhite, const Position& pos);

    virtual bool isMoveValid(const Position& targetPosition, const Board& board) const override;
};

#endif

