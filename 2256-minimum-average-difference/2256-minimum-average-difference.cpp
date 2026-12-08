class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for (int x : nums) sum += x;

        int diff = INT_MAX;
        int idx = 0;
        int n = nums.size();

        long long left = 0;

        for(int i=0 ;i < n ; i++){
            left += nums[i];
            long long right = 0;
            long long left_mean = left/(i+1);
            if(i != n-1){
                right = (sum - left)/(n-i-1);
            }
            long long temp = abs(left_mean - right);
            if(temp < diff){
                diff = temp;
                idx = i;
            }
        }

        return idx;
    }
};