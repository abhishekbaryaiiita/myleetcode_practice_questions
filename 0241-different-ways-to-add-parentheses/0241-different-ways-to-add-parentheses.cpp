class Solution {
public:
    vector<int> diffWaysToCompute(string expression) {
        vector<int>res;
        for(int i=0;i<expression.size();i++){
            char op = expression[i];

            if(op == '+' || op== '-' || op== '*'){
                string left = expression.substr(0,i);
                string right = expression.substr(i+1);

              vector<int>L = diffWaysToCompute(left);
              vector<int>R = diffWaysToCompute(right);
               
               for(int x : L){
                  for(int y : R){
                    if (op == '+')
                            res.push_back(x + y);
                        else if (op == '-')
                            res.push_back(x - y);
                        else
                            res.push_back(x * y);
                  }
               }

            }
        }
   if (res.empty()) {
            res.push_back(stoi(expression));
        }

        return res;


    }
};