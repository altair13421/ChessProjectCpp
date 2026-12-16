#pragma once
#include <iostream>

enum class State {
  Check, Checkmate, Stalemate
};
inline std::ostream& operator<<(std::ostream& os, State state) {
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
inline std::ostream& operator<<(std::ostream& os, Health health) {
  switch (health) {
    case Health::Active: return os << "Active";
    case Health::Inactive: return os << "Inactive";
  }
  return os << "Unknown";
}
enum class PieceType {
  Pawn, King, Queen, Bishop, Knight, Rook, Empty
};

inline std::ostream& operator<<(std::ostream& os, PieceType type) {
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
inline std::ostream& operator<<(std::ostream& os, Color color) {
  switch (color) {
    case Color::Black: return os << "Black";
    case Color::White: return os << "White";
  }
  return os << "unknown";
}


