#include "Piece.h"

Piece::Piece(bool isWhite, const Position& pos) : isWhite(isWhite), position(pos){}

//Function to check if piece is on the board
bool Piece::isOnBoard(const Position& pos) const
{
	return pos.col > 0 && pos.col < 9 && pos.row > 0 && pos.row < 9;
}
//Function to Check if pieces are in the same team(White or Black)
bool Piece::isSameTeam(const Piece* other) const
{
	return other && (this->isWhite == other->isWhite);
}