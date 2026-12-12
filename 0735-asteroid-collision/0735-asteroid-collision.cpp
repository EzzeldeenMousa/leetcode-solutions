class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> ast;
        vector<int> ans;

        for(int asteroid: asteroids){
            if(asteroid > 0){
                ast.push(asteroid);
            }

            else if(asteroid<0){
                bool destroyed = false;
                while(!ast.empty() && ast.top()>0){
                    if(ast.top() < abs(asteroid)){
                        ast.pop();
                    }

                    else if(ast.top()>abs(asteroid)){
                        destroyed = true;
                        break;
                    }

                    else{
                        ast.pop();
                        destroyed = true;
                        break;
                    }
                }
                if(!destroyed){
                    ast.push(asteroid);
                }
            }

        }

        while(!ast.empty()){
            ans.push_back(ast.top());
            ast.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};