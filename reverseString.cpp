#include <iostream>
#include <vector>

void reverseString(std::vector<char>& s){
    int st = 0;
    int end = s.size()-1;

    while(st < end){
        std::swap(s[st], s[end]);
        st++;
        end--;
    }
}

int main(){
    std::vector<char> s = {'h', 'e', 'l', 'l', 'o'};

    reverseString(s);

    for(auto& c : s){
        std::cout << c << " ";
    }
    std::cout << std::endl;

    return 0;
}