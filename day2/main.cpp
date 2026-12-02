#include <iostream>
#include <utility>
#include <bits/stdc++.h>
#include <fstream>
#include <string>

using std::cout;
using std::string;
using std::ifstream;

string repeat(const string& input, unsigned num)
{
    string ret;
    ret.reserve(input.size() * num);
    while (num--)
        ret += input;
    return ret;
}

std::pair<char, int> get_next(char current_pointer_mapped, const string& program) {
    string data = "roygbv";
    for (int i = 6; i > 0; i--) {
        std::cout << "Searching for: " << data[i%6] << std::endl;
        for (int j = 0; j < program.length(); j++) {
            std::cout << "Program current letter: " << program[j] << " " << j << std::endl;
            if ( program[j] == data[i%6] ) {
                std::cout << "Found it" << std::endl;
                return {data[i%6], j};
            }
        }
    }
    return {'\0', -1};
}


int main() {
    string program;
    ifstream file("./input");

    
    while (getline (file, program)) {

        int last_pointer = 0;
        int current_pointer = 0;
        int total_distance = 0;

        string map = repeat("roygbv", program.length());
        while (program.length() > 0) {
            std::cout << program << std::endl;
            auto [next_letter, next_pointer] = get_next(map[current_pointer], program );
            std::cout << next_letter << " " << next_pointer << std::endl;
            if ( map[current_pointer] == next_letter ) {
                program.erase(next_pointer, 1);
                current_pointer = next_pointer;
                total_distance += (current_pointer-last_pointer);
                last_pointer = current_pointer;
            } 
            current_pointer++;
        }
        cout << total_distance << std::endl;
    }
}
