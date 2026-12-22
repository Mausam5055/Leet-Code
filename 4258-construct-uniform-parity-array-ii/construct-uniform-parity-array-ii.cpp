class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int minimum = *min_element(nums1.begin(), nums1.end());
        if (minimum % 2 != 0) return true;
        for (int x : nums1) if (x % 2 != 0) return false;
        return true;
    }
};