#include <fstream>
#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#include <set>

int main() {
    std::ifstream file("input.txt");
    std::string line;

    if(file.is_open()){
        std::getline(file, line);
    }
    file.close();



    std::unordered_map<char, int> co = {{'r',0},{'o',0},{'y',0},{'g',0},{'b',0},{'v',0}};
    char curr = 0;
    int counter = 0;
    for (char c : line) {co[c] += 1;}

    for (const auto& [key, value] : co) {std::cout << key<<": "<<value<<'\n';}

    std::cout << (co['r']*6+co['v']*6-1+co['b']*6-1+co['y']*6-2+co['o']*6-1);

    return 0;
}
