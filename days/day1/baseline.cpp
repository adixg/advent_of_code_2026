#include <fstream>
#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main() {
    std::ifstream file("input.txt");
    std::string line;
    std::unordered_map<std::string, int> counts;

    while (std::getline(file, line))
    {
        //if(std::stoi(line) % 5 == 0){
        //    std::cout << line << "\n";
        //}
        counts[line]++;
    }

//    for (const auto& [key, value] : counts){
//        std::cout << key<< ":"<< value<<"\n";
//    }
    std::vector<std::pair<std::string, int>> sorted(counts.begin(), counts.end());
    std::sort(sorted.begin(), sorted.end(),
              [](const auto& a, const auto& b) {
                  return a.second > b.second;
              });

    for (int i = 0; i < std::min(3, (int)sorted.size()); i++){
        std::cout << sorted[i].first <<" : "<< sorted[i].second << '\n';
    }
}
