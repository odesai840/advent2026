#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <iostream>

int main () {
    /*
    // Part 1
    std::ifstream file ("input.txt");
    std::string line;
    std::vector<int> ids;
    std::unordered_map<int, int> freqs;
    int ans = 0;

    while (std::getline(file, line)) {
        int num = std::stoi(line);
        ids.push_back(num);
    }

    for (int id : ids) {
        freqs[id]++;
    }

    std::vector<std::pair<int, int>> freqs_list(freqs.begin(), freqs.end());
    std::sort(freqs_list.begin(), freqs_list.end(), [](const std::pair<int,int>& a, const std::pair<int,int> b){
        return a.second > b.second;
    });

    for (int i = 0; i < 3; i++) {
        if (i == 0) {
            ans = freqs_list[i].first;
        }
        else {
            ans *= freqs_list[i].first;
        }
    }

    std::cout << ans << "\n";
    */

    // Part 2
    std::ifstream file ("input.txt");
    std::string line;
    std::vector<int> ids;
    std::unordered_map<int, int> freqs;
    int ans = 0;

    while (std::getline(file, line)) {
        int num = std::stoi(line);
        ids.push_back(num);
    }

    for (int id : ids) {
        freqs[id]++;
    }

    std::vector<std::pair<int, int>> freqs_list(freqs.begin(), freqs.end());
    std::sort(freqs_list.begin(), freqs_list.end(), [](const std::pair<int,int>& a, const std::pair<int,int> b){
        return a.second < b.second;
    });

    for (int i = 0; i < 3; i++) {
        if (i == 0) {
            ans = freqs_list[i].first;
        }
        else {
            ans *= freqs_list[i].first;
        }
    }

    std::cout << ans << "\n";
}
