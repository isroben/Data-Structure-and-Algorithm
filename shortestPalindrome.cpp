#include <iostream>
#include <string>
#include <iterator>

std::string shortestPalindrome(std::string& s){
    int st = 0;
    int end = s.length()-1;

    while(st<end){
        if(s[st] != s[end]){
            s.insert(st, 1, s[end]);
            st++;
        }
    }

    return s;
}


int main(){
    std::string s = "abcd";

    std::cout << shortestPalindrome(s) << std::endl;
    return 0;
}