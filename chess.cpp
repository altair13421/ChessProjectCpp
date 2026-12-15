#include <iostream>
#include <memory>
#include <string>
// using namespace std;
enum class State {
  Check, Checkmate, Stalemate
};
std::ostream& operator<<(std::ostream& os, State state) {
  switch (state) {
    case State::Check: return os << "Check";
    case State::Checkmate: return os << "Checkmate";
    case State::Stalemate: return os << "Stalemate";
  }
  return os << "Unknown";
}
enum class Health {
  Active,Inactive
};
std::ostream& operator<<(std::ostream& os, Health health) {
  switch (health) {
    case Health::Active: return os << "Active";
    case Health::Inactive: return os << "Inactive";
  }
  return os << "Unknown";
}
enum class PieceType {
  Pawn, King, Queen, Bishop, Knight, Rook, Empty
};
std::ostream& operator<<(std::ostream& os, PieceType type) {
    switch (type) {
        case PieceType::King:   return os << "King";
        case PieceType::Queen:  return os << "Queen";
        case PieceType::Rook:   return os << "Rook";
        case PieceType::Bishop: return os << "Bishop";
        case PieceType::Knight: return os << "Knight";
        case PieceType::Pawn:   return os << "Pawn";
        case PieceType::Empty:  return os << "Empty";
    }

    return os << "Unknown";
}
enum class Color {
  Black, White
};
std::ostream& operator<<(std::ostream& os, Color color) {
  switch (color) {
    case Color::Black: return os << "Black";
    case Color::White: return os << "White";
  }
  return os << "unknown";
}


namespace Logs {
  void checkLogs();
  void saveLogs();
}


namespace PieceTypes {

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

      virtual bool move(Position from, Position to) = 0;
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


  class King : public Piece {
    public:
      explicit King(Color color) : Piece(color) {}

      PieceType pieceName() const override {
        return PieceType::King;
      }

      bool move(Position from, Position to) override {

        int rowDiff = std::abs(to.row - from.row);
        int colDiff = std::abs(to.col - from.col);

         return rowDiff <= 1 &&
                colDiff <= 1 &&
                (rowDiff + colDiff > 0);
        }
    };

}


namespace Board {

  class Location {
    public:
      Location();
      Location(Location &&) = default;
      Location(const Location &) = delete;
      Location &operator=(Location &&) = default;
      Location &operator=(const Location &) = delete;

      void setName(std::string squareName) {
        name = squareName;
      }

      std::string getName() {
        return name;
      }

      PieceType getPieceName() {
        if (occupiedPiece != nullptr) {
          return occupiedPiece->pieceName();
        }
        return PieceType::Empty;
      }
      PieceTypes::Piece* getOccupiedPiece() {
        return occupiedPiece.get();
      }
  
    private:
      std::string name;
      std::unique_ptr<PieceTypes::Piece> occupiedPiece = nullptr;
  };


  Location::Location() {
  }
  /*
  Location::~Location() {
  }
  */


  class ChessBoard {
    public:
      ChessBoard();
      ChessBoard(ChessBoard &&) = default;
      ChessBoard(const ChessBoard &) = default;
      ChessBoard &operator=(ChessBoard &&) = default;
      ChessBoard &operator=(const ChessBoard &) = default;
      ~ChessBoard();

      auto place_pieces() {
        // place_pieces logic here;
      }

      void display() {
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
  
    private:
      Location grid[8][8];
  };
  
  ChessBoard::ChessBoard() {
    for (int row = 0; row < 8; row++) {
      for (int col = 0; col < 8; col++) {
        char file = 'a' + col;
        char rank = '1' + row;
        std::string squareName = {file, rank};
        grid[row][col].setName(squareName);
      }
    }
  }
  
  ChessBoard::~ChessBoard() {
  }
}

int main (int argc, char *argv[]) {
  // Start of the code
  // define chessboard
  Board::ChessBoard* board = new Board::ChessBoard();
  board->display();
  std::cout << "code works: numMoves ";
  return 0;
}
