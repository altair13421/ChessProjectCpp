#include <iostream>
#include <memory>
#include <string>

#include "ChessBoard.hpp"

// using namespace std;
namespace Logs {
  void checkLogs();
  void saveLogs();
}



int main (int argc, char *argv[]) {
  // Start of the code
  // define chessboard
  Board::ChessBoard* board = new Board::ChessBoard();
  board->display();
  std::cout << "code works: numMoves ";
  return 0;
}
