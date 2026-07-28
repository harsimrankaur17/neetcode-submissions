class Solution {
public:
    bool isAnagram(string s, string t) { int y=0;
        sort(s.begin(), s.end());
sort(t.begin(), t.end());

for(int i =0; i<s.length();i++){
    if(s[i]==t[i]){ y++;

    }

}
if(y==s.length() && s.length()==t.length()){
    return true;
}
else{
    return false;
}
    }
};
