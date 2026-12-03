class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        long long count=0;
        int conszero=0;
        for(auto x:nums){
            if(x==0){
                conszero++;
            }
            else{
                conszero=0;
            }
            count+=conszero;
        }
        return count;
    }
};