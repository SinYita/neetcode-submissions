class Solution {
public:
    int search(vector<int>& nums, int target) {
        //The main idea of approach 2 is to check if a subrange is sorted or not, we can use the property that nums[l] < nums[mid] to tell this part is sorted. And the other part is definetly not sorted because of the boundary lies in that range.

        int l = 0;
        int r = nums.size() - 1;
        while(l <= r)
        {
            int mid = l + (r - l)/2;
            if(nums[mid] == target) return mid;
            else if(nums[l] <= nums[mid]) // this part is sorted.
            {
                if(nums[l] <= target && target <= nums[mid])
                {
                    r = mid - 1; // if the target is in this range
                }
                else l = mid + 1;
            }
            else if(nums[mid] <= nums[r]) //the right part is sorted.
            {
                if(nums[mid] <= target && target <= nums[r])
                {
                    l = mid + 1;
                }
                else r = mid - 1;
            }
        }
        return -1;
    }
};
