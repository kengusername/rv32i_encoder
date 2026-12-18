#include "../../include/encoder.hpp"

#include <vector>
#include <iostream>
#include <format>

#define SLT_OPCODE 0b110011
#define SLT_FUNCT3 0b10

int main() {
  unsigned res {};
  rv32i::encoder_type test{};
  std::vector<std::tuple<int, int, int>> list {
    {2, 3, 5},
    {5, 3, 18},
    {5, 6, 17},
    {3, 2, 16},
    {1, 0, 15},
    {1, 0, 31},
    {3, 2, 4},
    {0, 0, 0}
  };
  for (auto &&[a,b,c] : list) {
    test = rv32i::r{SLT_OPCODE, a, SLT_FUNCT3, b, c};
    res = rv32i::encode(test);
    std::cout << std::format("{:x}\n", res);
  }
}
