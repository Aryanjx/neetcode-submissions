class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(), nums.end());

        int ans = 0, cur = nums[0], i=0, streak = 0;

        while(i < nums.size()) {
            if(cur != nums[i]) {
                cur = nums[i];
                streak = 0;
            }
            while(i < nums.size() && nums[i] == cur) {
                i++;
            }
            streak++;
            cur++;
            ans = max(ans, streak);
        }
        return ans;
    }
};
