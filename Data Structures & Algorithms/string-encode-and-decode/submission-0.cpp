#include <iostream>
#include <sstream>
#include <string>
#include <ranges>
#include <vector>

class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
        for(const string& s : strs){
            encoded_string += to_string(s.size()) + "#" + s;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<std::string> decoded_strs;
        int i = 0;
        
        while(i < s.size()){
            int j = s.find('#', i);

            int len = stoi(s.substr(i, j - i));

            decoded_strs.push_back(s.substr(j + 1, len));

            i = j + 1 + len;
        }
        return decoded_strs;
    }
};
