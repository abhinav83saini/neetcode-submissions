class Solution {
public:
vector<int> dp;
    bool helper(string s, vector<string>& wordDict,int i){
        if(i==s.length()) return true;
        if(dp[i]!=-1) return dp[i];
        for(int j=0;j<wordDict.size();j++){
            int len=wordDict[j].length();
            if(i+len<=s.length() && s.substr(i,len)==wordDict[j]){
                if(helper(s,wordDict,i+len)){
                    return dp[i]=1;
                }
            }
        }
        return dp[i]=0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        dp.resize(s.length(),-1);
        return helper(s,wordDict,0);
    }
};
