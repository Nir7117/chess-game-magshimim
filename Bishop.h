#ifndef BISHOP_H
#define BISHOP_H

#include "Position.h"
#include "Board.h"
#include "Piece.h"

class Bishop : public Piece
{
public:
    Bishop(bool isWhite, const Position& pos);

    virtual bool isMoveValid(const Position& targetPosition, const Board& board) const override;
};

#endif

