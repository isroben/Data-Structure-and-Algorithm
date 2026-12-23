#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <algorithm>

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

int main(){
    std::string st = "abcabcbb";

    std::cout << "Longest length is: " << longestSubstringBetter(st) << std::endl;
    
    return 0;
}