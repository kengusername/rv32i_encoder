#include "../../encoder/encoder.hpp"

#include <vector>
#include <iostream>
#include <format>

#define SLTIU_OPCODE 0b10011
#define SLTIU_FUNCT3 0b011

int main() {
  unsigned res {};
  rv32i::encoder_type test{};
  std::vector<std::tuple<int, int, int>> list {
    {2, 3, 5},
    {5, 3, 2},
    {5, 6, -224},
    {3, 2, -133},
    {1, 0, 2047},
    {1, 0, -2048},
    {3, 2, -2041},
    {0, 0, 0}
  };
  for (auto &&[a,b,c] : list) {
    test = rv32i::i{SLTIU_OPCODE, a, SLTIU_FUNCT3, b, c};
    res = rv32i::encode(test);
    std::cout << std::format("{:x}\n", res);
  }
}