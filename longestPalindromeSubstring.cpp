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

std::string longestPalindromeBetter(std::string& str){

}

int main(){
    std::string str = "babad";

    std::cout << longestPalindromeBrute(str) << std::endl;


    return 0;
}