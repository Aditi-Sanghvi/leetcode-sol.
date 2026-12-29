class Solution {
public:
   int palindrome(string &s, int left, int right){
    while(left>=0 && right<s.length() && s[left]==s[right]){
        left--;
        right++;  // expand instead of shrinking
    }
    return right-left-1; // have to remember this ( its not right-left+1) because when left goes out of bound (ex "aba")
   }
    string longestPalindrome(string s) {
        int n=s.length();
        int start=0, end=0;
        for(int i=0;i<n;i++){
            int odd=palindrome(s, i, i); 
            int even=palindrome(s,i,i+1);

            int len=max(odd,even); // for every string we check odd and even both
            if(len>end-start+1){
                start=i-(len-1)/2;
                end=i+len/2;
            }
        }
        return s.substr(start, end-start+1);
    }
};