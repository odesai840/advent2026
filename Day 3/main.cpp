#include <fstream>
#include <string>
#include <vector>
#include <iostream>

int main() {
    // Part 1
    /*
    std::ifstream file ("input.txt");
    std::string line;
    std::vector<std::string> lines;

    while (std::getline(file, line)) {
        lines.push_back(line);
    }

    long count = 0;
    for (int i = 0; i < lines.size() - 1; i++) {
        for (int top_left = 0; top_left < lines[i].length() - 1; top_left++) {
            if (lines[i][top_left] == '#') {
                for (int top_right = top_left + 1; top_right < lines[i].length(); top_right++) {
                    if (lines[i][top_right] == '#'){
                        int distance = i + top_right - top_left;
                        if (distance < lines.size() && lines[distance][top_left] == '#' && lines[distance][top_right] == '#'){
                            count++;
                        }
                    }
                }
            }
        }
    }

    std::cout << count << "\n";
    */

    std::ifstream file ("input.txt");
    std::string line;
    std::vector<std::string> lines;

    while (std::getline(file, line)) {
        lines.push_back(line);
    }

    long count = 0;
    for (int i = 0; i < lines.size() - 1; i++) {
        for (int top_left = 0; top_left < lines[i].length() - 1; top_left++) {
            if (lines[i][top_left] == '#') {
                for (int l = i; l < lines.size(); l++) {
                    for (int w = top_left + 1; w < lines[l].length(); w++) {
                        if (lines[l][w] == '#'){
                            int ldist = l - i;
                            int wdist = w - top_left;
                            if (i + wdist < lines.size() && top_left - ldist >= 0 && lines[i + wdist][top_left - ldist] == '#' &&
                                l + wdist < lines.size() && w - ldist >= 0 && lines[l + wdist][w - ldist] == '#')
                            {
                                count++;
                            }
                        }
                    }
                }
            }
        }
    }

    std::cout << count << "\n";
}
