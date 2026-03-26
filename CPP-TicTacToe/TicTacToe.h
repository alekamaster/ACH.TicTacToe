#ifndef TICTACTOE_H
#define TICTACTOE_H

#pragma once
#include <iostream>
#include <string>
#include "Game.h"



class TicTacToe : public Game{
private:
	char m_board[9];
	char m_currentPlayer;


	bool CheckWin() const;
	bool CheckDraw() const;

public:
	TicTacToe();
	virtual ~TicTacToe() { }
	virtual bool IsGameOver() const override;
	virtual void TakeTurn() override;
	virtual void Display() const override;
};

#endif
