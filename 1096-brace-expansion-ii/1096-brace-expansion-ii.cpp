class Solution{
public:
	vector<string>braceExpansionII(string expression){
		int i=0;
		set<string>resSet=expr(expression,i);
		vector<string>res(resSet.begin(),resSet.end());
		return res;
	}
	set<string>expr(string&s,int&i){
		set<string>res;
		while(i<s.length()&&s[i]!='}'){
			set<string>t=term(s,i);
			for(const string&w:t){
				res.insert(w);
			}
			if(i<s.length()&&s[i]==','){
				i++;
			}
		}
		return res;
	}
	set<string>term(string&s,int&i){
		set<string>res={""};
		while(i<s.length()&&s[i]!=','&&s[i]!='}'){
			set<string>f=factor(s,i);
			set<string>nextRes;
			for(const string&w1:res){
				for(const string&w2:f){
					nextRes.insert(w1+w2);
				}
			}
			res=nextRes;
		}
		return res;
	}
	set<string>factor(string&s,int&i){
		set<string>res;
		if(s[i]=='{'){
			i++;
			res=expr(s,i);
			i++;
		}else{
			string w="";
			while(i<s.length()&&isalpha(s[i])){
				w+=s[i];
				i++;
			}
			res.insert(w);
		}
		return res;
	}
};