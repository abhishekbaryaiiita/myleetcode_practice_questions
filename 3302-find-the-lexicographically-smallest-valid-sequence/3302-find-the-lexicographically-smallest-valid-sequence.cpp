class Solution{
public:
	vector<int>validSequence(string word1,string word2){
		int len1=word1.length();
		int len2=word2.length();
		vector<int>ans(len2);
		vector<int>last(len2,-1);
		int i=len1-1;
		int j=len2-1;
		while(i>=0&&j>=0){
			if(word1[i]==word2[j]){
				last[j]=i;
				j--;
			}
			i--;
		}
		bool canSkip=true;
		j=0;
		for(i=0;i<len1;++i){
			if(j==len2){
				break;
			}
			if(word1[i]==word2[j]){
				ans[j]=i;
				j++;
			}else if(canSkip&&(j==len2-1||i<last[j+1])){
				canSkip=false;
				ans[j]=i;
				j++;
			}
		}
		if(j==len2){
			return ans;
		}
		return vector<int>();
	}
};