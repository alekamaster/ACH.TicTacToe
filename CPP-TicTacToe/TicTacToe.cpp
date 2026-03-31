#include "TicTacToe.h"
#include <iostream>
#include <string>

using namespace std;


TicTacToe::TicTacToe()
{
	for (int i = 0; i < 9; i++)
	{
		m_board[i] = '1' + i;
	}
	m_currentPlayer = 0;
}
// IsGameOver 

bool TicTacToe::IsGameOver() const
{
	return CheckWin() || CheckDraw();
}
//Display
void TicTacToe::Display() const {
	cout << "\n";
	cout << " " << m_board[0] << " | " << m_board[1] << " | " << m_board[2] << "\n";
	cout << "---|---|---\n";
	cout << " " << m_board[3] << " | " << m_board[4] << " | " << m_board[5] << "\n";
	cout << "---|---|---\n";
	cout << " " << m_board[6] << " | " << m_board[7] << " | " << m_board[8] << "\n\n";

	char mark = (m_currentPlayer ) ? 'X' : 'O';
	cout << "Player " << (m_currentPlayer + 1) << " (" << mark << "), it's your turn.\n";
}


// TakeTurn

void TicTacToe::TakeTurn(){
	int choice;
	bool validMove = false;
	char turn = (m_currentPlayer == 0) ? 'X':'O';

	while (!validMove){

		cout << "Enter a position (1-9): ";
		cin >> choice;
		int index = choice - 1;

		if (choice >= 1 && choice <= 9 && m_board[index] != 'X' && m_board[index] != 'O')
		{
			m_board[index] = turn;
			validMove = true;
			
		}
		else
		{
			cout << "Invalid move. Try again." << endl;
		}

		m_currentPlayer = 1 - m_currentPlayer; // Switch player
	}
	
	
}





bool TicTacToe::CheckWin() const {
	int wins[8][3] = {
		{0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // Rows
		{0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // Columns
		{0, 4, 8}, {2, 4, 6}             // Diagonals
		
	};
	for (int i = 0; i < 8; i++) {
		if (m_board[wins[i][0]] == m_board[wins[i][1]] &&
			m_board[wins[i][1]] == m_board[wins[i][2]]) 
			
		{
			cout << "Player " << (m_currentPlayer + 1) << " wins!" << endl;
			return true;
		}
	}
	return false;
}

bool TicTacToe::CheckDraw() const {
	for (int i = 0; i < 9; i++) {
		if (m_board[i] != 'X' && m_board[i] != 'O') {
			return false;
		}
	}
	return true;
}
