class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int current =0;
        int length =0;
        int maxi=0;
        for (auto x : nums) {
            st.insert(x);
        }


        int n=nums.size();
        for(auto x : st){
            if (st.find(x - 1) != st.end()){
                continue;
            }
            else{
                current =x;
                length=1;
                while (st.find(current + 1) != st.end()) {
                    current++;
                    length++;
                }
            maxi=max(length,maxi);

            }

        }
        return maxi;
    }
};