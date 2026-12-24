#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <algorithm>
#include <cmath>

int longestSubstringBrute(const std::string& str){
    int size = str.length();
    std::vector<bool> vis(256, false);
    size_t ans = 0;

    for(size_t i=0; i<size; i++){
        std::vector<bool> vis(size, false);

        for(size_t j=i; j<size; j++){
            if(vis[str[j]]){
                break;
            }
            vis[str[j]] = true;
            ans = std::max(ans, j-i+1);
        }
    }
    return ans;
}

int longestSubstringBetter(const std::string& str){
    std::unordered_set<char> set;
    size_t maxLen = 0;
    size_t left = 0;

    for(size_t right=0; right<str.length(); right++){
        while(set.contains(str[right])){
            set.erase(str[left]);
            left++;
        }
        set.insert(str[right]);
        maxLen = std::max(maxLen, right-left+1);
    }
    return maxLen;
}

int lengthOfLongestSubstring(const std::string& str) {
    std::array<int, 128> seenCharacters{};

    int left = 0;
    int longestSubString = 0;
    const int length = static_cast<int>(str.size());

    for(int right = 0; (right<length) && (length-left>longestSubString); ++right){
        const auto character = static_cast<unsigned char>(str[right]);

        left = std::max(left, seenCharacters[character]);

        seenCharacters[character] = right + 1;

        longestSubString = std::max(longestSubString, right-left+1);
    }
    return longestSubString;
}

int main(){
    std::string st = "abcabcbb";

    std::cout << "Longest length is: " << longestSubstringBetter(st) << std::endl;
    
    return 0;
}