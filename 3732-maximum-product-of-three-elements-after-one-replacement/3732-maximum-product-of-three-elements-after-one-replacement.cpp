class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first = INT_MIN;
        int sec = INT_MIN;

        for(int num : nums){
            num = abs(num);
            if(num > first){
                 
                sec = first;
                first = num;
            }else if(num > sec){
                 
                sec = num;
            }
        }

        return (long long)first*sec*100000;
    }
};