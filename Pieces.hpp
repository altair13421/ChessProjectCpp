#pragma once
#include "Enums.hpp"
#include "Location.hpp"

struct Square {
  int row;
  int col;
};

struct Move {
  Square from;
  Square to;
};

namespace PieceTypes {
  // BASE CLASS
  class Piece {
    public:
      explicit Piece(Color color) : teamColor(color) {}

      Piece(Piece&&) = default;
      Piece& operator=(Piece&&) = default;

      Piece(const Piece&) = delete;
      Piece& operator=(const Piece&) = delete;

      virtual ~Piece() = default;
      virtual PieceType pieceName() const = 0;

      Color getColor() const {
        return teamColor;
      }

      virtual bool move(const Move& move) = 0;
      int getMoves() const {
        return numMoves;
      }

    protected:
      void incrementMoves() {
        ++numMoves;
      }

    private:
      int numMoves = 0;
      Color teamColor;
    };

  //-------------=========== KING ==============----------- //
  class King : public Piece {
    public:
      explicit King(Color color) : Piece(color) {}

      PieceType pieceName() const override {
        return PieceType::King;
      }
      bool move(const Move& move) override;
    };

  class Rook : public Piece {
    public:
      explicit Rook(Color Color) : Piece(Color) {}

      PieceType pieceName() const override {
        return PieceType::Rook;
      }
      bool move(const Move& move) override;
  }

}


