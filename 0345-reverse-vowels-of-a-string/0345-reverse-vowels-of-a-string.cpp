class Solution {
public:
bool isvow(char c){
    char s = tolower(c);
    if(s=='a'||s=='e'||s=='i'||s=='o'||s=='u'){
        return true;
    }
    return false;
}
    string reverseVowels(string s) {
        vector<int>idx;
        int n = s.size();
        for(int i=0;i<n;i++){
            if(isvow(s[i])){
                idx.push_back(i);
            }
        }
        int k = 0;
        int m = idx.size();
        if(m==0 || m==1){
            return s;
        }
        string ans(n,' ');
        for(int i=0;i<n;i++){
            if(isvow(s[i])){
                ans[i] = s[idx[m-k-1]];
                k++;
            }else{
                ans[i] = s[i];
            }
        }
        return ans;
    }
};