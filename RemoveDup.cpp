#include <iostream>
#include <vector>

// class Solution {
// public:
//     int removeDuplicates(std::vector<int>& nums) {
//         int n = 0;
//         if (nums.size() == 1) {
//             n++;
//         } else {
//             for (int i = 0; i < nums.size(); i++){
//                 if(i < nums.size())
//                     if (nums[i] != nums[i+1]) {
//                         nums[n] = nums[i];
//                         n++;
//                     }
//             }
//         }
//         return n;
//     }
// };

class Solution {
public:
    int removeDuplicates(std::vector<int>& nums) {
        int n = 1;
        for (int i = 1; i < nums.size(); i++){
                if (nums[i] != nums[i-1]) {
                    nums[n] = nums[i];
                    n++;
                }
            }
        return n;
    }
};

int main() {
    std::vector<int> nums = {0,0,1,1,1,2,2,3,3,4};
    // std::vector<int> nums = {1,1};
    Solution S1;
    int n = S1.removeDuplicates(nums);
    for (int x : nums)
        std::cout << x << " " ;
    std::cout << std::endl;
    std::cout << n << std::endl;
}