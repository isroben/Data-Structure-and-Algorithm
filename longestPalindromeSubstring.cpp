#include <iostream>
#include <vector>
#include <string>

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

std::string longestPalindromeOptim(std::string& str){
    std::vector<int> t;

    t.push_back(-2);
    t.push_back(-1);
    
    for(char c: str){
        t.push_back(c);
        t.push_back(-1);
    }
    t.push_back(-3);

    int n = t.size();
    std::vector<int> palindromeRadi(n, 0);
    int centre=0, rightBoundry=0, maxLen=0, maxCentre=0;

    for(int currIdx=1; currIdx<n-1 && (n-currIdx < maxLen); currIdx++){

        int mirrorIndex = 2 * centre - currIdx;

        if(currIdx < rightBoundry){
            palindromeRadi[currIdx] = std::min(rightBoundry -currIdx, palindromeRadi[mirrorIndex]);
        }

        // Equivalent of left = right = currIdx;
        // if t[left-1] == t[right+1] --> P[currIdx]++; left--; right++;
        while(t[currIdx - palindromeRadi[currIdx] - 1] == t[currIdx + palindromeRadi[currIdx] + 1]){
            palindromeRadi[currIdx]++;
        }

        if((palindromeRadi[currIdx] + currIdx) > rightBoundry){
            centre = currIdx;
            rightBoundry = currIdx + palindromeRadi[currIdx];
        }

        if(palindromeRadi[currIdx] > maxLen){
            maxLen = palindromeRadi[currIdx];
            maxCentre = currIdx;
        }
        
    }
    int start = (maxCentre - maxLen) / 2; 

    return str.substr(start, maxLen);

}

int main(){
    std::string str = "babbad";

    std::cout << longestPalindromeOptim(str) << std::endl;


    return 0;
}