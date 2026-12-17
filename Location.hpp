#pragma once
#include <iostream>
#include <memory>
#include "Enums.hpp"

namespace PieceTypes {
  class Piece;
}

namespace Board {
  
  class Location {
    public:
      Location();
      ~Location();
      Location(Location &&) noexcept;
      Location(const Location &) = delete;
      Location &operator=(Location &&) noexcept;
      Location &operator=(const Location &) = delete;

      void setName(std::string squareName) {
        name = squareName;
      }

      std::string getName() {
        return name;
      }
      PieceType getPieceName();
      PieceTypes::Piece* getOccupiedPiece();
      void setLoc(int rownum, int colnum) {
        row = rownum;
        col = colnum;
      }
      int row, col;
      // in class implementation
      // To Check we need to
      // TODO:
      // - Set Logic to check whether it can actually move here
      //   seeing that there are no pieces in between the location to and from
      // - movePiece will give final say, and try saving the logfile
      bool validMoves(PieceType::Piece& pieceObject) = 0;

      bool movePiece(toRow, toCol) = 0;

    private:
      std::string name;
      std::unique_ptr<PieceTypes::Piece> occupiedPiece = nullptr;
  };

  /*
  */


}

