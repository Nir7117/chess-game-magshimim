#ifndef KNIGHT_H
#define KNIGHT_H

#include "Position.h"
#include "Board.h"
#include "Piece.h"

class Knight : public Piece
{
public:
    Knight(bool isWhite, const Position& pos);

    virtual bool isMoveValid(const Position& targetPosition, const Board& board) const override;
};

#endif

