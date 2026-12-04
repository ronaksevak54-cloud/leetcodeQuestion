class Solution {
public:
    string defangIPaddr(string address) {
        string r="";
        for(int i=0;i<address.size();i++){
            if(address[i]=='.'){
                r.push_back('[');
            }
            if(address[i]=='.'){
                r.push_back('.');
            }
            if(address[i]=='.'){
                r.push_back(']');
            }
            else{
                r.push_back(address[i]);
            }
        }
        return r;
    }
};