class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        for(int i=0; i<n; i++) {
            for(int j=i+1; j<n; j++) {
                int cur = nums[i] + nums[j];
                for(int k=j+1; k<n; k++) {
                    vector<int> v = {nums[i], nums[j], nums[k]};
                    sort(v.begin(), v.end()); 
                    if(cur + nums[k] == 0 && find(ans.begin(), ans.end(), v) == ans.end()) {
                        ans.push_back(v);

                    }
                }
            }
        }
        return ans;
    }
};
