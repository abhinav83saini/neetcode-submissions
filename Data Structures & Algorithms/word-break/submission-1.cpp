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


// here dp is used for the length of the stfring in the way as say, i have leetcode then in dict say i have leet le code etc and all so while checking could be i'll send the 'i' the length from which to end i need to check if my string can be broken down, so if i break at start into 4 as of leet and maybe later i realise while calculating taht at i=4 string cant be calc then if wordDict say had l eet so i may have broken it again and reached i=4 this time no need to calc again as we previously calculated it'll be false and return dp[i]=0 means assign i as 0 now return 0, 0 is false lol
