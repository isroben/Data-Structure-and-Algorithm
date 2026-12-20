#include <iostream>
#include <vector>

void permutation(int n, int r, std::vector<int>& arr, std::vector<bool>& used, int index){
    if(index == r){
        for(auto v: arr){
            std::cout << v << " ";
        }
        std::cout << std::endl;
        return;
    }
    for(size_t i=1; i<n+1; i++){
        if(!used[i]){
            arr[index] = i;
            used[i] = true;
            permutation(n, r, arr,used, index+1);
            used[i] = false;
        }
    }
}

int main(){
    int n, r;
    std::cout << "Enter n and r: ";
    std::cin >> n;
    std::cin >> r;

    std::vector<int> arr(r);
    std::vector<bool> used(n+1, false);
    std::cout << "Permutations are: \n";
    permutation(n, r, arr, used, 0);

    return 0;
}