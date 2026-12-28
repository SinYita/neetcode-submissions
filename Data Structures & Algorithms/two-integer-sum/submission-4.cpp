class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; i++) {
            arr[i] = {nums[i], i};
        }
        sort(arr.begin(), arr.end());

        for (int i = 0; i < n; i++) {
            int to_find = target - arr[i].first;
            int l = i + 1, r = n - 1;
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if (arr[mid].first == to_find) {
                    return {min(arr[i].second, arr[mid].second),max(arr[i].second, arr[mid].second)};
                } else if (arr[mid].first < to_find) {
                    l = mid + 1;
                } else {
                    r = mid - 1;
                }
            }
        }
        return {};
    }
};
