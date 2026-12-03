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

//    std::cout << line << '\n';

    // start at first position and then go over all following colours till it sees the last one

    std::unordered_map<char, int> c = {{'r',0},{'o',1},{'y',2},{'g',3},{'b',4},{'v',5}};

    char curr = 0;
    int counter = 0;
    for (int i=0; i < line.length(); i++) {
        if (c[curr] < c[line[i]]) {counter += c[line[i]] - c[curr];}
        else {counter += 6 - c[curr] + c[line[i]];}
        curr = line[i];

    }
    std::cout << counter;

    return 0;

}
