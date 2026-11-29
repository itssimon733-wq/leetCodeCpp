#include <iostream>
#include <vector>

int binary_search(std::vector<int>& nums, int target);

int main() {
    std::vector<int> nums = {4,8,15,16,23,42};
    int target{0};
    std::cout << "Enter your target: ";
    std::cin >> target;
    if(!binary_search(nums, target)) {
        std::cout << "Your target: " << target << " not found." << std::endl;
    }
    else {
        std::cout << "Your target: " << target << " found at the index: " << binary_search(nums, target) << std::endl;// doesn't work for elements at index 0
    }
    return 0;
}

int binary_search(std::vector<int>& nums, int target) {
    size_t n = nums.size();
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
    return 0;
}