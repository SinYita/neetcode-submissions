class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0;
        int r = nums.size() - 1;
        int ans = 0;
        while(l <= r)
        {
            int mid = l + (r - l)/2; // check nums[mid] < nums[0]  means we are on the small part
            if(nums[mid] < nums[0]) // [FFF...TTT] somewhere of the T. then we need the smallest T
            {
                ans = mid;
                r = mid - 1; // in that case we need to shrink the range of [l,r]
            }
            else l = mid + 1; // otherwise, we are on somewhere of F
        }
        return nums[ans]; // compact the case when the array didn't rotate at alll.
    }
};
