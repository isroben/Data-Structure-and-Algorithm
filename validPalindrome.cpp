#include <iostream>
#include <string>


bool isPalindrome(std::string& str){
    std::string rev = "";

    for(int i = str.length()-1; i>=0; i--){
        rev += str[i];
    }

    if(str == rev){
        return true;
    }
    return false;
}

int main(){
    std::string str = "baba";

    bool result = isPalindrome(str);
    
    if(result){
        std::cout << "String is a Palindrome." << std::endl;
    }
    else{
        std::cout << "String is not a Palindrome." << std::endl;
    }
    return 0;
}
