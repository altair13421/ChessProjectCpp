#include "ChessBoard.hpp"
#include <iostream>

namespace Board {
  
  ChessBoard::ChessBoard() {
    for (int row = 0; row < 8; row++) {
      for (int col = 0; col < 8; col++) {
        char file = 'a' + col;
        char rank = '1' + row;
        std::string squareName = {file, rank};
        grid[row][col].setName(squareName);
        grid[row][col].setLoc(row, col);
      }
    }
  }
  
  ChessBoard::~ChessBoard() {
  }

  auto ChessBoard::place_pieces() {
        // place_pieces logic here;
  }

  void ChessBoard::display() {
    std::cout << "-----------===Board===------------" << std::endl;
      for (int row = 0; row < 8; row++) {
        std::cout << "| ";
        for (int col = 0; col < 8; col++) {
          PieceTypes::Piece* piece = grid[row][col].getOccupiedPiece();
          if (piece != nullptr) {
            std::cout << piece->pieceName() << " | ";
          } else {
            std::cout << grid[row][col].getName() << " | ";
          }
        }
        std::cout << std::endl;
      }
    }
}

