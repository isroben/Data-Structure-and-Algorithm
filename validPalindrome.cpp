#include <iostream>
#include <string>


// bool isPalindrome(std::string& str){
//     std::string rev = "";

//     for(int i = str.length()-1; i>=0; i--){
//         rev += str[i];
//     }

//     if(str == rev){
//         return true;
//     }
//     return false;
// }

bool isPalindrome(std::string& str){
    std::string newstr = "";

    for(auto ch: str){
        if(isalnum(ch)){
            newstr += std::tolower(ch);
        }
    }

    int u = 0;
    int v = newstr.length() - 1;

    while(u < v){
        if(newstr[u] != newstr[v]){
            return false;
        }
        u++;
        v--;
    }
    return true;
}

int main(){
    std::string str = "race a car";

    bool result = isPalindrome(str);
    
    if(result){
        std::cout << "String is a Palindrome." << std::endl;
    }
    else{
        std::cout << "String is not a Palindrome." << std::endl;
    }
    return 0;
}
