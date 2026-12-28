class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlen=0;
        int left=0;
        unordered_map<char,int> mpp;
        for(int right=0;right<s.length();right++){
            if(mpp.count(s[right])){
                left=max(left,mpp[s[right]]+1);
            }

            mpp[s[right]]=right;
            maxlen=max(maxlen,right-left+1);
        }
        return maxlen;
    }
};