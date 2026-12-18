#include "../../include/encoder.hpp"

#include <vector>
#include <iostream>
#include <format>

#define BLTU_OPCODE 0b1100011
#define BLTU_FUNCT3 0b110

int main() {
  unsigned res {};
  rv32i::encoder_type test{};
  std::vector<std::tuple<int, int, int>> list {
    {2, 3, 2012},
    {2, 3, 4010},
    {2, 3, -2048},
    {0, 0, 2},
    {0, 0, 0},
    {1, 4, -1248}
  };
  for (auto &&[a,b,c] : list) {
    test = rv32i::b{BLTU_OPCODE, BLTU_FUNCT3, a,b,c};
    res = rv32i::encode(test);
    std::cout << std::format("{:x}\n", res);
  }
}