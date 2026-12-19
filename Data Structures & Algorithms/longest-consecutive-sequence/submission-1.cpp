class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());
        int ans = 0;

        for(int x : s) {
            if(s.find(x-1) == s.end()) {
                int cur = 1;
                while(s.find(x + cur) != s.end()) {
                    cur++;
                }
                ans = max(ans, cur);
            }
        }
        return ans;
    }
};
