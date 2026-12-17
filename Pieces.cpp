#include <iostream>
#include <cstdlib>
#include "Pieces.hpp"

namespace PieceTypes {
  // -----------========King==========------------ //
  bool King::move(const Move& move) {

    int rowdiff = std::abs(move.to.row - move.from.row);
    int coldiff = std::abs(move.to.col - move.from.col);

    return rowdiff <= 1 &&
           coldiff <= 1 &&
           (rowdiff + coldiff > 0);
  }
  // -----------========King==========------------ //
  bool Rook::move(const Move& move) {
    bool same_row = move.to.row == move.from.row;
    bool same_col = move.to.col == move.from.col;
    bool same_box = same_row && same_col; // To not "move" to the same spot

    return (same_row || same_col) && !same_box;
  }

}

