// class Solution {
// public:
//     bool isPalindrome(string s) {
//         int n=s.size();
//         string temp="";
//         for(int i=0;i<n;i++){
//             if(isupper(s[i])){
//                 s[i]=tolower(s[i]);
//                 temp.push_back(s[i]);
//             }
//             else if(islower(s[i]) || isdigit(s[i])){
//                 temp.push_back(s[i]);
//             }
//             else{
//                   continue;
//             }
//         }

//        int m=temp.size();
//        int i=0,j=m-1;
//        while(i<j){
//            if(temp[i]==temp[j]){
//             i++,j--;
//            }
//            else{
//             return false;
//            }
//        }
//        return true;
//     }
// };



class Solution {
public:
    bool isPalindrome(string s) {
        string temp = "";
        for(char c : s){
            if(isalnum(c)){
                temp.push_back(tolower(c));
            }
        }

        int i=0,j=temp.size()-1;
        while(i<j){
            if(temp[i]!=temp[j])
                return false;
            i++;
            j--;
        }
        return true;
    }
};
