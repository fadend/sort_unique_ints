#include "bitmap.h"

#include <charconv>
#include <cstdlib>
#include <iostream>
#include <string>

int main(int argc, char **argv) {
  int num_unique = 1000000;
  if (argc == 2) {
    num_unique = std::stoi(argv[1]);
  }
  revfad::Bitmap bitmap(num_unique);
  int min = num_unique;
  int max = -1;
  std::string line;
  int line_num = 0;
  while (true) {
    std::getline(std::cin, line);
    ++line_num;
    if (!std::cin) {
      break;
    }
    if (line.empty()) {
      continue;
    }
    int value;
    if (auto [ptr, ec] =
            std::from_chars(line.data(), line.data() + line.size(), value);
        ec != std::errc()) {
      std::cerr << "Invalid int on line: " << line_num << " <<" << line
                << ">>\n";
      std::exit(1);
    }
    if (value < 0 || value >= num_unique) {
      std::cerr << "Value: " << value << " outside range: [0, "
                << (num_unique - 1) << "] on line: " << line_num << '\n';
      std::exit(1);
    }
    if (bitmap.is_set(value)) {
      std::cerr << "Duplicate value: " << value << " on line: " << line_num
                << '\n';
      std::exit(1);
    }
    bitmap.set(value);
    min = std::min<int>(value, min);
    max = std::max<int>(value, max);
  }
  for (int i = min; i <= max; ++i) {
    if (bitmap.is_set(i)) {
      std::cout << i << '\n';
    }
  }
}