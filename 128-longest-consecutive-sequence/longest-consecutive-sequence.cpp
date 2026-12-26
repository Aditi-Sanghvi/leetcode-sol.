class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int longest=0;
        for(int num:nums){
            st.insert(num);
        }
        for(int num: st){
            if(st.find(num-1)==st.end()){
                int currNum=num;
                int count=1;
            
            while(st.find(currNum+1)!=st.end()){
                currNum++;
                count++;
            }
            longest=max(longest, count);
        }
        }
        return longest;
    }
};