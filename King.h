#ifndef KING_H
#define KING_H

#include "Position.h"
#include "Board.h"
#include "Piece.h"

class King : public Piece
{
public:
    King(bool isWhite, const Position& pos);

    virtual bool isMoveValid(const Position& targetPosition, const Board& board) const override;
};

#endif

