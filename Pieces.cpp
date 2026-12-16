#include <iostream>
#include <cstdlib>
#include "Pieces.hpp"

namespace PieceTypes {
  
  bool King::move(const Move& move) {

    int rowdiff = std::abs(move.to.row - move.from.row);
    int coldiff = std::abs(move.to.col - move.from.col);

    return rowdiff <= 1 &&
           coldiff <= 1 &&
           (rowdiff + coldiff > 0);
  }

}

