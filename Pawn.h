#ifndef PAWN_H
#define PAWN_H

#include "Position.h"
#include "Board.h"
#include "Piece.h"


class Pawn : public Piece
{
private:
	bool isWhite;
	Position position;

public:
	Pawn(bool isWhite, const Position& pos);

	virtual bool isMoveValid(const Position& targetPosition, const Board& board) const override;
};

#endif


