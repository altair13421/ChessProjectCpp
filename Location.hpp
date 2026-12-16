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

    private:
      std::string name;
      std::unique_ptr<PieceTypes::Piece> occupiedPiece = nullptr;
  };

  /*
  */


}

