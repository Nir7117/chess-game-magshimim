#ifndef ROOK_H
#define ROOK_H

#include "Position.h"
#include "Board.h"
#include "Piece.h"

class Rook : public Piece
{
private:
    bool isWhite;
    Position position;

public:

    Rook(bool isWhite, const Position& pos);

    //check if the move is valid
    virtual bool isMoveValid(const Position& targetPosition, const Board& board) const override;
};

#endif 
