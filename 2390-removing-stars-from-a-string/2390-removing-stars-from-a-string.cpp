class Solution {
public:
    string removeStars(string s) {
        stack<char> chars;
        string res = "";

        for(char c: s){
            if(c=='*'){
                chars.pop();
            }
            else{
                chars.push(c);
            }
            
        }

        while(!chars.empty()){
            res.push_back(chars.top());
            chars.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};