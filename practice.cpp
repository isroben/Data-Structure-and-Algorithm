#include <iostream>

void triangle_pattern(){
    int n = 4;

    for (int i=0; i<n; i++){
        for (int j=0; j<i+1; j++){
            std::cout<<"*";
        }
        std::cout<<std::endl;
    }
    std::cout<<std::endl;

    for (int i=0; i<n; i++){
        for (int j=0; j<i+1; j++){
            std::cout<<(i+1);
        }
        std::cout<<std::endl;
    }
    std::cout<<std::endl;

    char ch='A';
    for (int i=0; i<n; i++){
        for (int j=0; j<i+1; j++){
            std::cout<<ch;
        }
        std::cout<<std::endl;
        ch += 1;
    }
    std::cout<<std::endl;

    for(int i =0; i<n; i++){
        for (int j=0; j<i+1; j++){
            std::cout<<j+1;
        }
        std::cout<<std::endl;
    }

    std::cout<<std::endl;

    for(int i=0; i<n; i++){
        for (int j=i+1; j>0; j--){
            std::cout<<j;
        }
        std::cout<<std::endl;
    }
    std::cout<<std::endl;

    int num = 1;
    for (int i=0; i<n; i++){
        for (int j=0; j<i+1; j++){
            std::cout<<num;
            num += 1;
        }
        std::cout<<std::endl;
    }

    
    return;
}




int main(){
    triangle_pattern();

    std::cout<<std::endl;

    int n = 145;
    int remainder;
    int reversed = 0;

    for(int i=0; i<3; i++){
        remainder = n%10;
        n /= 10;
        reversed = (reversed * 10) + remainder;
    }
    std::cout<<reversed;

    return 0;
}
