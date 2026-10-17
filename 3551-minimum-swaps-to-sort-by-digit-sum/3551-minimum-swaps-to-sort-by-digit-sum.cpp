class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,pair<int,int>>>p(n);
        for(int i=0;i<n;i++){
            int j=nums[i];
            int sum=0;
            while(j>0){
                int r=j%10;
                sum+=r;
                j=j/10;


            }
            p[i].first=sum;
            p[i].second.first =nums[i];
            p[i].second.second=i;

        }
        sort(p.begin(),p.end());
        vector <int>v(n);
        for(int i=0; i<n; i++)v[i]=p[i].second.second;
        vector<int>vis(n,0);
        int cycles=0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                cycles++;
                vis[i]=1;
                
                int na=v[i];
                while(na!=i){
                    vis[na]=1;
                    na=v[na];
                }
                

            }
        }
        return n-cycles;


        
        
    }
};