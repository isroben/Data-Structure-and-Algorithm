#include <climits>
#include <cmath>
#include <iostream>
#include <vector>
#include <algorithm>

int threeSumClosest(std::vector<int>& nums, int target) {
    int n = nums.size();

    std::sort(nums.begin(), nums.end());
    int ans = nums[0] + nums[1] + nums[2];
    int minDiff = INT_MAX;

    for(int i=0; i<n; i++){
        int left = i+1, right = n-1;

        while(left < right){
            int sum = nums[i] + nums[left] + nums[right];

            if(sum < target) left++;
            else if(sum > target) right--;
            else{
                left++;
                right--;
            }

            int diff = std::abs(sum - target);
            if(diff < minDiff){
                minDiff = diff;
                ans = sum;
            }
        }
    }
    return ans;
}

int main(){
    std::vector<int> nums = {-1,2,1,-4};

    std::cout << "The closest sum is: " << threeSumClosest(nums, 1) << std::endl;

    return 0;
}