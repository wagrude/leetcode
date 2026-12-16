class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int ans=1,l1=0,l2=-1,l3=-1,l4=-1;
        if(n>1)ans=2;
    
        for(int i=1;i<n;i++){
            if(nums[i]<nums[i-1] || i==n-1){
                 if(l2==-1){
                    l2=i-1;
                    if(nums[i]>=nums[i-1])l2=i;
                    ans=max(ans,l2-l1+2);
                    l3=i;
                 }
                 else{
                    l4=i-1;
                    if(nums[i]>=nums[i-1])l4=i;
                    if(l2+1==l3){
                        if(l4>=l3+1 && nums[l3+1]>=nums[l2] )ans=max(ans,l4-l1+1);
                        else if(l2>0 && nums[l3]>=nums[l2-1])ans=max(ans,l4-l1+1);
                    }
                    else if(l2+2==l3){
                        if(nums[l3]>=nums[l2])ans=max(ans,l4-l1+1);
                    }
                    ans=max(ans,l4-l3+2);
                    l1=l3,l2=l4,l3=i,l4=-1;
                }
            }   
        }
        ans=min(ans,n);
        return ans;
     }

};