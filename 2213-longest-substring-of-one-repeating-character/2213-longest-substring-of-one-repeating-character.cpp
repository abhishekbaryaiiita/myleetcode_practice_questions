class node{
    public:
    int prefl;
    char prefc;
    int suffl;
    int suffc;
    int maxil;
    int sz;
};
class stree{
    vector<node>tree;
    int n;
    public:
    stree(string &s){
        n=s.size();
        tree.resize(4*n);
        build(s,0,0,n-1);
    }
    void build(string &s, int node, int start, int end){
        if(start==end){
            tree[node].prefl=1;
            tree[node].prefc=s[start];
            tree[node].suffl=1;
            tree[node].suffc=s[start];
            tree[node].maxil=1;
            tree[node].sz=1;
            return;
        }
        int mid=start +(end-start)/2;
        build(s,2*node+1,start,mid);
        build(s,2*node+2,mid+1,end);
        tree[node]=merge(tree[2*node+1],tree[2*node+2]);
        return;

    }
    void update(int node,int start,int end, int i, char val){
        if(start==end){
            tree[node].prefc=val;
            tree[node].suffc=val;
            return;

        }
        int mid=start+(end-start)/2;
        if(start<=i && i<=mid)update(2*node+1,start, mid, i,val);
        else update(2*node+2,mid+1,end,i,val);
        tree[node]=merge(tree[2*node+1],tree[2*node+2]);
        return;


    }
    node merge(node left, node right){
        node ans;
        ans.sz=right.sz+left.sz;
        ans.prefc=left.prefc;
        ans.prefl=left.prefl;
        if(left.prefl==left.sz && left.prefc==right.prefc){
            ans.prefl+=right.prefl;
        }
        ans.suffc=right.suffc;
        ans.suffl=right.suffl;
        if(right.suffl==right.sz && right.suffc==left.suffc)ans.suffl+=left.suffl;
        ans.maxil=max(left.maxil,right.maxil);
        if(left.suffc==right.prefc)ans.maxil=max(ans.maxil,left.suffl+right.prefl);
        ans.maxil=max({ans.maxil,ans.prefl,ans.suffl});
        return ans;

    }
    int query(){
        return tree[0].maxil;
    }
     
};
class Solution {
public:
    vector<int> longestRepeating(string s, string queryCharacters, vector<int>& queryIndices) {
        int n=s.size();
        stree st(s);
        int k=queryIndices.size();
        vector<int>ans(k);
        for(int i=0;i<k;i++){
            st.update(0,0,n-1,queryIndices[i],queryCharacters[i]);
            ans[i]=st.query();


        }
        return ans;
        
    }
};