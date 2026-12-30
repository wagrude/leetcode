class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        vector<string> distinct;

        for(auto &s : arr){
            freq[s]++;
        }
        for(auto &s : arr){
            if(freq[s] == 1){
                distinct.push_back(s);
            }
        }
        if(k > distinct.size())
            return "";

        return distinct[k-1];
    }
};