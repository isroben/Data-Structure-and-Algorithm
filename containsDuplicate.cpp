#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>

bool containsDuplicateBetter(const std::vector<int>& nums) {
    int n = nums.size();
    std::unordered_set<int> set;
    bool result;

    for(size_t i=0; i<n; i++){
        result = set.insert(nums[i]).second;
        if(!result) return true;
    }
    return false;
}

bool containsDuplicateEff(std::vector<int>& nums) {
    std::sort(nums.begin(), nums.end());

    for(size_t i=1; i<nums.size(); i++){
        if(nums[i] == nums[i-1]) return true;
    }
    return false;
}

int main(){
    std::vector<int> nums = {1, 2, 3, 1};

    std::cout << containsDuplicateEff(nums) << std::endl;

    return 0;
}