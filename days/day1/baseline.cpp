#include <fstream>
#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main() {
    std::ifstream file("input.txt");
    std::unordered_map<int, int> counts;

    int num;
    while (file >> num)
    {
        //if(std::stoi(line) % 5 == 0){
        //    std::cout << line << "\n";
        //}
        counts[num]++;
    }

//    for (const auto& [key, value] : counts){
//        std::cout << key<< ":"<< value<<"\n";
//    }
    std::vector<std::pair<int, int>> sorted(counts.begin(), counts.end());
    std::sort(sorted.begin(), sorted.end(),
              [](const auto& a, const auto& b) {
                  return a.second > b.second;
              });

    for (int i = 0; i < 3; i++){
        std::cout << sorted[i].first <<" : "<< sorted[i].second << '\n';
    }

    for (int i = int(sorted.size())-3; i < (int)sorted.size(); i++){
        std::cout << sorted[i].first <<" : "<< sorted[i].second << '\n';
    }

}
