#include <iostream>

std::string longestPalindromeBrute(std::string& str){
    int size = str.length();
    int st, end = -1;
    int maxLen = 0;
    std::string ans = "";

    for(int i=0; i<size; i++){
        for(int j=i; j<size; j++){
            int left = i;
            int right = j;
            bool Pal = true;

            while(left < right){
                if(str[left] != str[right]){
                    Pal = false;
                    break;
                }
                left++;
                right--;
            }
            int len = j - i + 1;

            if(Pal && len > maxLen){
                maxLen = len;
                st = i;
                end = j;
            }
        }
    }
    for(int i=st; i<=end; i++){
        ans += str[i];
    }
    return ans;
}

void helperPalindrome(std::string& str, int left, int right, int& st, int& maxLen, int n){
    while(left >= 0 && right < n && str[left] == str[right]){
        int len = right - left + 1;

        if(len > maxLen){
            maxLen = len;
            st = left;
        }
        left--;
        right++;
    }
    
}

std::string longestPalindromeBetter(std::string& str){
    int size = str.length();
    int maxLen = 0;
    int st=0;
    std::string ans = "";

    for(int i=0; i<size; i++){
        helperPalindrome(str, i, i, st, maxLen, size);
        helperPalindrome(str, i, i+1, st, maxLen, size);

    }
    for(int i=st; i<(st+maxLen); i++){
        ans += str[i];
    }
    return ans;
}

int main(){
    std::string str = "babbad";

    std::cout << longestPalindromeBetter(str) << std::endl;


    return 0;
}