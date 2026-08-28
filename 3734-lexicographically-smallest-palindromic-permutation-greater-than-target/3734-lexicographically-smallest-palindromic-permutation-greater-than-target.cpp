class Solution{
public:
	string lexPalindromicPermutation(string s,string target){
		map<char,int>freq;
		for(char ch:s){
			freq[ch]++;
		}
		int oddcount=0;
		char midchar=0;
		for(auto it:freq){
			if(it.second%2!=0){
				oddcount++;
				midchar=it.first;
			}
		}
		if(oddcount>1){
			return "";
		}
		string halfs="";
		for(auto it:freq){
			for(int i=0;i<it.second/2;i++){
				halfs+=it.first;
			}
		}
		int n=s.size();
		int m=n/2;
		string targetleft=target.substr(0,m);
		map<char,int>targetfreq;
		for(char ch:targetleft){
			targetfreq[ch]++;
		}
		bool ispermutation=true;
		map<char,int>halffreq;
		for(char ch:halfs){
			halffreq[ch]++;
		}
		for(auto it:targetfreq){
			if(halffreq[it.first]!=it.second){
				ispermutation=false;
				break;
			}
		}
		if(ispermutation){
			string revtargetleft=targetleft;
			reverse(revtargetleft.begin(),revtargetleft.end());
			string p0=targetleft;
			if(oddcount==1){
				p0+=midchar;
			}
			p0+=revtargetleft;
			if(p0>target){
				return p0;
			}
		}
		if(m==0){
			return "";
		}
		string nexth="";
		if(m==1){
			if(halfs[0]>targetleft[0]){
				nexth=halfs;
			}
		}else{
			map<char,int>mpp;
			for(int i=0;i<m;i++){
				mpp[halfs[i]]++;
			}
			int maxi=0;
			for(int i=0;i<m;i++){
				if(mpp[targetleft[i]]>0){
					mpp[targetleft[i]]--;
					maxi++;
				}else{
					break;
				}
			}
			bool flag=false;
			int idx=-1;
			char c;
			int start=(maxi==m)?m-1:maxi;
			if(maxi==m){
				mpp[targetleft[m-1]]++;
			}
			for(int i=start;i>=0;i--){
				for(char j=targetleft[i]+1;j<='z';j++){
					if(mpp[j]>0){
						mpp[j]--;
						c=j;
						idx=i;
						flag=true;
						break;
					}
				}
				if(flag){
					break;
				}
				if(i>0){
					mpp[targetleft[i-1]]++;
				}
			}
			if(flag){
				for(int i=0;i<idx;i++){
					nexth+=targetleft[i];
				}
				nexth+=c;
				for(auto it:mpp){
					for(int i=0;i<it.second;i++){
						nexth+=it.first;
					}
				}
			}
		}
		if(nexth==""){
			return "";
		}
		string revnexth=nexth;
		reverse(revnexth.begin(),revnexth.end());
		string ans=nexth;
		if(oddcount==1){
			ans+=midchar;
		}
		ans+=revnexth;
		return ans;
	}
};

