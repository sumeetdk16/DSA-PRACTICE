class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        

        int i=0,n=s.size();

        for(string str: words)
        {
            for(char ch:str)
            {
                if(i<n && s[i]==ch)
                    i++;
                else return 0;
            }
            if(i==n) return 1;
        }
        return 0;//dummy return 
    }
};