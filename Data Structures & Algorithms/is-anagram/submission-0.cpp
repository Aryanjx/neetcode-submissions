class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> v(26, 0);
        for(char c : s) v[c - 'a']++;
        for(char c : t) v[c - 'a']--;

        for(int x : v) {
            if(x != 0) {
                return false;
                break;
            }
        }
        return true;
    }
};
