class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        
        while(low <= high) {
            int mid = low + (high - low) / 2;
            
            if(nums[mid] == target) return mid;
            
            // Check which half is sorted
            if(nums[low] <= nums[mid]) {
                // Left half [low..mid] is sorted
                if(nums[low] <= target && target < nums[mid])
                    high = mid - 1;  // target in left half
                else
                    low = mid + 1;   // target in right half
            } else {
                // Right half [mid..high] is sorted
                if(nums[mid] < target && target <= nums[high])
                    low = mid + 1;   // target in right half
                else
                    high = mid - 1;  // target in left half
            }
        }
        
        return -1; // target not found
    }
};
