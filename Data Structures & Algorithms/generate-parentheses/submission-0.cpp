class Solution {
public:
vector<string>ans;
void solve(int c,int o,int n,string & s){
    if(s.length()==2*n){
        ans.push_back(s);
        return ;
    }
    if(o>0){
        s+='(';
        solve(c,o-1,n,s);
        s.pop_back();
    }
     if(c>0 && c>o){
        s+=')';
        solve(c-1,o,n,s);
        s.pop_back();
    }
}
    vector<string> generateParenthesis(int n) {
        string s="";
        solve(n,n,n,s);
        return ans;
    }
};
