class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        sort(ransomNote.begin(), ransomNote.end());
        sort(magazine.begin(), magazine.end());
        int i = 0;
        for (char ch : ransomNote) {
            while (i < magazine.size() && magazine[i] < ch) {
                i++;
            }
            if (i == magazine.size() || magazine[i] != ch) {
                return false;
            }
            i++;
        }
        return true;
    }
};