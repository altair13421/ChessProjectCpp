#pragma once
#include "Pieces.hpp"

namespace Board {
  class ChessBoard {
    public:
      ChessBoard();
      ChessBoard(ChessBoard &&) = default;
      ChessBoard(const ChessBoard &) = default;
      ChessBoard &operator=(ChessBoard &&) = default;
      ChessBoard &operator=(const ChessBoard &) = default;
      ~ChessBoard();

      auto place_pieces();
      void display();
    private:
      Location grid[8][8];
  };
}


