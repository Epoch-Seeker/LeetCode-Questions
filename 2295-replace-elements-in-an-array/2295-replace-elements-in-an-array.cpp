class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int> mp;

        for(int i = 0 ;i < nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(auto t : operations){
            int idx = mp[t[0]];
            nums[idx] = t[1];
            mp[t[1]] = idx;
            mp.erase(t[0]);
        }

        return nums;
    }
};