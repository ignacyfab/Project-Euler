#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main() {
  std::ifstream file("names.txt");
  if (!file.is_open()) {
    std::cerr << "Could not open names.txt";
    return 1;
  }

  std::vector<std::string> names;
  std::string name;

  while (std::getline(file, name, ',')) {

    name.erase(std::remove(name.begin(), name.end(), '"'), name.end());

    if (!name.empty()) {
      names.push_back(name);
    }
  }

  file.close();
  std::sort(names.begin(), names.end());
  long long total_score = 0;
  for (size_t i = 0; i < names.size(); ++i) {
    long long name_value = 0;
    for (char c : names[i]) {
      name_value += (c - 'A' + 1);
    }

    long long name_score = name_value * (i + 1);
    total_score += name_score;
  }

  std::cout << total_score;
  return 0;
}
