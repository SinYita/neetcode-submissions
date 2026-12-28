class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int minIndex = 0;
        int r = nums.size() - 1; // either do 2 binary search ,first one to find the boundary
        // and then identify the left and right pointers, or do it with one binary search.
        while(l <= r)
        {
            int mid = l + (r - l)/2;
            if(nums[mid] < nums[0]) // we are on the small intervals
            {
                minIndex = mid;
                r =  mid - 1;
            }
            else l = mid +1;
        }
        //approach 1 with 2 binary search, then we identify the left and right.
        //if the array is not rotated
        if(minIndex == 0)
        {
            l = 0, r = nums.size() - 1;
        } 
        else if(target >= nums[0]) // target is on the left, which is the bigger one
        {
            l = 0, r = minIndex - 1;
        }
        else // is on the right, the small one
        {
            l = minIndex,r = nums.size() - 1;
        }
        while(l <= r)
        {
            int mid  =l + (r - l)/2;
            if(nums[mid] == target)
            {
                return mid;
            }
            else if(nums[mid] < target)
            {
                l = mid + 1;
            }
            else r = mid - 1;
        }
        return -1;
    }
};
