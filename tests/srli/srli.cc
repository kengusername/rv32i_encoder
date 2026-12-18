#include "../../include/encoder.hpp"

#include <vector>
#include <iostream>
#include <format>

#define SRLI_OPCODE 0b10011
#define SRLI_FUNCT3 0b101

int main() {
  unsigned res {};
  rv32i::encoder_type test{};
  std::vector<std::tuple<int, int, int>> list {
    {2, 3, 5},
    {5, 3, 2},
    {4, 6, 7},
    {5, 6, 24},
    {6, 7, 21},
    {3, 2, 30},
    {3, 2, 31},
    {1, 0, 0},
    {1, 0, 2},
    {0, 0, 0}
  };
  for (auto &&[a,b,c] : list) {
    test = rv32i::i{SRLI_OPCODE, a, SRLI_FUNCT3, b, c};
    res = rv32i::encode(test);
    std::cout << std::format("{:x}\n", res);
  }
}
