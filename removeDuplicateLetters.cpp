#include <array>
#include <iostream>
#include <stack>
#include <stdexcept>
#include <string>

std::string removeDuplicateLetters(std::string& s) {
    std::array<bool, 128> arr = {};
    std::stack<char> st;

    for(int i=0; i<s.length(); ++i){
        const auto ch = static_cast<unsigned char>(s[0]);
        if(arr[ch]){
            st.push(ch);
            arr[ch] = true;
        }
    }
    

}

int main(){
    std::string s = "cbacdcbc";

    return 0;
}