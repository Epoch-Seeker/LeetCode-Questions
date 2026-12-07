class Solution {
public:
    int minimumBuckets(string hamsters) {
        // -1 case
        int n = hamsters.size();
        for(int i = 0; i < n; i++){
            
            if(hamsters[i] == 'H'){
                bool left = true , right = true;
                if(i-1>=0 && hamsters[i-1]=='.')left = false;
                if(i+1 < n && hamsters[i+1]=='.' )right = false;
                if(left && right)return -1;
            }
            
            
        }

        int ans= 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H'){
                if(i-1 >=0 && i+1< n){
                    if(hamsters[i-1] == '1' || hamsters[i+1] == '1')continue;
                    else {
                        ans++;
                        if(hamsters[i+1] != 'H')hamsters[i+1] = '1';
                        else hamsters[i-1] = '1';
                    }
                }else if(i-1 >= 0){
                    if(hamsters[i-1] != '1'){
                        ans++;
                        hamsters[i-1] = '1';
                    }
                }else{
                    ans++;
                    hamsters[i+1] = '1';
                }
            }
            // cout<<i<<" "<<ans<<endl;
        }

        return ans;
    }
};