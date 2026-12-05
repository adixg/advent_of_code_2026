#include <fstream>
#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#include <set>
#include <algorithm>

int main() {
    std::ifstream file("input.txt");
    std::string line;
    std::vector<std::string> map;
    std::vector<std::pair<int, int>> trees;

    int counter = 0;
    while (std::getline(file, line)) {
        // std::cout << line << '\n';
        map.push_back(line);
        for (int i  = 0; i < line.length(); i++){
            if (line[i] == '#'){
                trees.push_back({counter, i});
            }
        }
        counter ++;
    }
    // std::cout << trees[0].first << trees[0].second;


    std::cout << ans;

    return 0;
}
