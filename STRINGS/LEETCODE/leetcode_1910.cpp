class Solution {
public:
int isFound(string s, string part){
    int m = s.size(), n = part.size();
    for(int i=0; i<m; i++){
        string temp = s.substr(i, n);
        if(temp == part){
            return i;
        }
    }
    return -1;
}

string removeOccurences(string s, string part){
    while(s.length()>0 && isFound(s,part) != -1){
        int idx = isFound(s, part);
        string pre = s.substr(0, idx);
        string post = s.substr(idx + part.size());
        s = pre + post;
    }
    return s;
}
};