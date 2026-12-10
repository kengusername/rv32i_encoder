#include "../../encoder/encoder.hpp"

#include <vector>
#include <iostream>
#include <format>

#define BGEU_OPCODE 0b1100011
#define BGEU_FUNCT3 0b111

int main() {
  unsigned res {};
  rv32i::encoder_type test{};
  std::vector<std::tuple<int, int, int>> list {
    {2, 3, 2012},
    {2, 3, 4010},
    {2, 8, 48},
    {4, 6, 12},
    {0, 0, 2},
    {0, 0, 0},
    {4, 7, -1248}
  };
  for (auto &&[a,b,c] : list) {
    test = rv32i::b{BGEU_OPCODE, BGEU_FUNCT3, a,b,c};
    res = rv32i::encode(test);
    std::cout << std::format("{:x}\n", res);
  }
}