class Solution {
public:
    vector<string> createGrid(int m, int n) {
        vector<string>v(m);
        string s="";
        for(int i=0; i<n; i++)s+='.';
        v[0]=s;

        for(int i=1; i<m; i++){
            string s="";
            for(int j=0; j<n-1; j++){
                
                s+='#';
            }
            s+='.';
            v[i]=s;
        }
        return v;
        
    }
};