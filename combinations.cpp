#include <iostream>

void findCombination(int n, int r, int arr[], int index, int start){
    if(index == r){
        for(size_t i=0; i<r; i++){
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;
        return;
    }
    for(size_t i=start; i<n+1; i++){
        arr[index] = i;
        findCombination(n, r, arr, index+1, i+1);
    }
}
int main(){
    int n = 5, r = 3;
    int arr[3];
    findCombination(n, r, arr, 0, 1);

    return 0;
}