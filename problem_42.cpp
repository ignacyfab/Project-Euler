#include <algorithm>
#include <cmath>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

bool is_triangle(float x) {
  return std::floor((-1 + std::sqrt(1 + 8 * x)) / 2) ==
         ((-1 + std::sqrt(1 + 8 * x)) / 2);
}

int main() {

  std::ifstream file("words.txt");
  if (!file.is_open()) {
    std::cerr << "Could not open file";
    return 1;
  }

  std::vector<float> scores;
  std::string name;
  while (std::getline(file, name, ',')) {
    name.erase(std::remove(name.begin(), name.end(), '"'), name.end());
    if (!name.empty()) {
      float name_value = 0;
      for (char c : name) {
        name_value += (c - 'A' + 1);
      }
      scores.push_back(name_value);
    }
  }
  file.close();
  std::sort(scores.begin(), scores.end());
  int counter = 0;
  for (size_t i = 0; i < scores.size(); ++i) {
    if (is_triangle(scores[i])) {
      ++counter;
    }
  }
  std::cout << counter;
}
