#include <fstream>
#include <string>
#include <unordered_map>
#include <iostream>

int main () {
    // Part 1
    /*
    std::ifstream file ("input.txt");
    std::string line;

    std::getline(file, line);

    long final_dist = 0;
    int pos = 0;
    std::unordered_map<char, int> pos_map = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };
    for (int i = 0; i < line.length(); i++) {
        int new_pos = pos_map[line[i]];
        if (new_pos > pos) {
            final_dist += new_pos - pos;
        }
        else {
            final_dist += 6 - std::abs(new_pos - pos);
        }
        pos = new_pos;
    }

    std::cout << final_dist << "\n";
    */

    // Part 2
    std::ifstream file ("input.txt");
    std::string line;

    std::getline(file, line);

    std::string optimal_input;
    std::unordered_map<char, int> freqs;
    for (char c : line) {
        freqs[c]++;
    }

    std::string order = "rvbgyo";
    for (char value : order) {
        optimal_input.append(freqs[value], value);
    }

    long final_dist = 0;
    int pos = 0;
    std::unordered_map<char, int> pos_map = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };
    for (int i = 0; i < optimal_input.length(); i++) {
        int new_pos = pos_map[optimal_input[i]];
        if (new_pos > pos) {
            final_dist += new_pos - pos;
        }
        else {
            final_dist += 6 - std::abs(new_pos - pos);
        }
        pos = new_pos;
    }

    std::cout << final_dist << "\n";
}
