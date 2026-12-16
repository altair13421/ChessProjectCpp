#include <iostream>
#include <cstdlib>
#include "Pieces.hpp"

namespace PieceTypes {
  
  bool King::move(const Board::Location& from, const Board::Location& to) {

    int rowdiff = std::abs(to.row - from.row);
    int coldiff = std::abs(to.col - from.col);

    return rowdiff <= 1 &&
           coldiff <= 1 &&
           (rowdiff + coldiff > 0);
  }

}

