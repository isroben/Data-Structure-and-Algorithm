#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

int longestSubstring(const std::string& str){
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

int main(){
    std::string st = "abcabcbb";

    std::cout << "Longest length is: " << longestSubstring(st) << std::endl;
    
    return 0;
}