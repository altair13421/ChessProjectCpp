#include <iostream>
#include <ostream>
#include <vector>

auto fileRead(std::string& fileName) {
  return true;
}

bool fileWrite(const std::string& fileName, const std::vector<std::string>& outstream) {
  std::cout << fileName << std::endl;
  for(const std::string& var : outstream) {
    std::cout << var << std::endl;
  }
  return true;
}

int main (int argc, char *argv[]) {
  std::string fileName = "test.log";
  std::cout << "filename: " << fileName << std::endl;

  std::cout << "Calling File Write Function: " << fileName << std::endl;
  std::vector<std::string> linesToWrite = {"thirty", "fourty", "fifty"};

  fileWrite(fileName, linesToWrite);
  return 0;
}
