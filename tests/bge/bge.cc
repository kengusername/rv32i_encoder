#include "../../include/encoder.hpp"

#include <vector>
#include <iostream>
#include <format>

#define BGE_OPCODE 0b1100011
#define BGE_FUNCT3 0b101

int main() {
  unsigned res {};
  rv32i::encoder_type test{};
  std::vector<std::tuple<int, int, int>> list {
    {2, 3, 0},
    {2, 3, 4094},
    {3, 2, -4096},
    {0, 0, 0},
  };
  for (auto &&[a,b,c] : list) {
    test = rv32i::b{BGE_OPCODE, BGE_FUNCT3, a,b,c};
    res = rv32i::encode(test);
    std::cout << std::format("{:x}\n", res);
  }
}
