#ifndef PIECE_H
#define PIECE_H

#include "Position.h"
#include "Board.h"

class Piece 
{
protected:
    bool isWhite;
    Position position;

public:
    Piece(bool isWhite, const Position& pos);
    virtual ~Piece() = default;
    //check if the move is valid
    virtual bool isMoveValid(const Position& targetPosition, const Board& board) const = 0;

    // helper functions
    bool isOnBoard(const Position& pos) const;
    bool isSameTeam(const Piece* other) const;
};

#endif 

