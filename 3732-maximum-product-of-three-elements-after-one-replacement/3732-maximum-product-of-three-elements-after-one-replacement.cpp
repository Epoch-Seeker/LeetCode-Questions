class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first = INT_MIN;
        int sec = INT_MIN;
        int third = INT_MIN;

        for(int num : nums){
            num = abs(num);
            if(num > first){
                third = sec;
                sec = first;
                first = num;
            }else if(num > sec){
                third = sec;
                sec = num;
            }else if(num > third){
                third = num;
            }
        }

        return (long long)first*sec*100000;
    }
};