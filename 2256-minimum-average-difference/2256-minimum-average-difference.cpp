class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> sum;
        long long temp = 0;
        for(int num : nums){
            temp += num;
            sum.push_back(temp);
        }

        int diff = INT_MAX;
        int idx = 0;
        int n = nums.size();

        for(int i=0 ;i < n ; i++){
            int left = sum[i]/(i+1);
            int right = 0;
            if(i != n-1){
                right = (sum.back() - sum[i])/(n-i-1);
            }
            temp = abs(left - right);
            if(temp < diff){
                diff = temp;
                idx = i;
            }
        }

        return idx;
    }
};