#include "Location.hpp"
#include "Pieces.hpp"

namespace Board {
  Location::Location() = default;
  Location::~Location() = default;
  
  Location::Location(Location &&) noexcept = default;
  Location &Location::operator=(Location &&) noexcept = default;

  PieceType Location::getPieceName() {
    if (occupiedPiece != nullptr) {
      return occupiedPiece->pieceName();
    }
    return PieceType::Empty;
  }
 
  PieceTypes::Piece* Location::getOccupiedPiece() {
    return occupiedPiece.get();
  }


}
