#ifndef BOARD_H
#define BOARD_H

#include "Piece.h"
#include "Position.h"

class Board {
private:
    Piece* grid[8][8];            
    Position whiteKingPosition;   
    Position blackKingPosition;   

public:
    Board();

    
    Piece* getPiece(const Position& pos) const;
    void setPiece(const Position& pos, Piece* piece);

    
    void movePiece(const Position& from, const Position& to);
    bool isPathClear(const Position& from, const Position& to) const;
    bool isKingInCheck(bool isWhite) const;
    bool wouldCauseCheck(const Position& from, const Position& to, bool isWhite) const;
    
};

#endif 

