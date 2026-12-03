#include <iostream>
#include <utility>
#include <bits/stdc++.h>
#include <fstream>
#include <string>

using std::cout;
using std::string;
using std::ifstream;


int main() {
    const string colors = "roygbv";
    string program;
    ifstream file("./input");

    
    while (getline (file, program)) {
        std::array<int, 6> counts{};
        int remaining = 0;
        for (char c : program) {
            size_t idx = colors.find(c);
            counts[idx]++;
            remaining++;
        }

        int current_color = 0;
        long total_distance = 0;
        
        while (remaining > 0) {
            for (int d=6; d>= 1; d--) {
                int next_color = (current_color + d) % 6;
                if (counts[next_color] > 0) {
                    counts[next_color]--;
                    remaining--;
                    total_distance += d;
                    current_color = next_color;
                    break;
                }
            }
        }
        cout << total_distance << std::endl;
    }
}
