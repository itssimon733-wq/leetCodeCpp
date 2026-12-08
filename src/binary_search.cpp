#include <iostream>
#include <vector>

int binary_search(const std::vector<int>& nums, int target);

int main() {
    std::vector<int> nums = {3,8,15,16,23,31,42,53};
    if(nums.empty()) {
        std::cout << "Nothing to search here ⚠️ !" << std::endl;
        return 0;
    }
    int target{0};
    std::cout << "Enter your target: ";
    std::cin >> target;
    int result = binary_search(nums, target);
    if(result == -1) {
        std::cout << "Your target: " << target << " not found ⚠️." <<std::endl;
    }
    else {
        std::cout << "Your target: " << target << " found at the index: " << result <<" 🎉." <<std::endl;
    }
    
    return 0;
}

int binary_search(const std::vector<int>& nums, int target) {
    if(nums.empty()) {
        return -1;
    }
    int n = static_cast<int>(nums.size());
    int low{0};
    int high = n - 1;

    while(low <= high) {
        int mid = low + (high - low)/2;
        if(nums[mid] == target) {
            return mid;
        }
        else if(nums[mid] > target) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    return -1;
}