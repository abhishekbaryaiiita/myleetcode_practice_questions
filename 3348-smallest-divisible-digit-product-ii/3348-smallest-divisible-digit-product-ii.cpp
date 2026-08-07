class Solution{
public:
	string smallestNumber(string num,long long t){
		long long temp=t;
		for(int i=2;i<=9;i++){
			while(temp%i==0){
				temp=temp/i;
			}
		}
		if(temp>1){
			return"-1";
		}
		int n=num.size();
		vector<long long>r(n+1);
		r[0]=t;
		int start=n-1;
		for(int i=0;i<n;i++){
			if(num[i]=='0'){
				start=i;
				break;
			}
			r[i+1]=r[i]/gcd(r[i],num[i]-'0');
		}
		if(r[n]==1){
			return num;
		}
		for(int i=start;i>=0;i--){
			while(++num[i]<='9'){
				long long a1=r[i]/gcd(r[i],num[i]-'0');
				int k=9;
				for(int j=n-1;j>i;j--){
					while(a1%k){
						k--;
					}
					a1/=k;
					num[j]='0'+k;
				}
				if(a1==1){
					return num;
				}
			}
		}
		string ans;
		for(int i=9;i>1;i--){
			while(t%i==0){
				ans+='0'+i;
				t/=i;
			}
		}
		ans+=string(max(n+1-(int)ans.length(),0),'1');
		reverse(ans.begin(),ans.end());
		return ans;
	}
};