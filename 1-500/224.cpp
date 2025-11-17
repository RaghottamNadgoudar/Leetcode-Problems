class Solution {
public:
    int calculate(string s) {
        int ans=0;
        int number=0;
        int firstOne=0;
        stack<int> st;
        int sign=1;
        for(char c:s){
            if(isdigit(c)){
                number=number*10 + (c-'0');
            }                             
            else if(c=='+'){
                ans+=sign*number;
                number=0;
                sign=1;
            }          
            else if(c=='-'){
                ans+=sign*number;
                number=0;
                sign=-1;
            }           
            else if(c=='('){
                st.push(ans);
                st.push(sign);
                ans=0;
                sign=1;
            } 
            else if(c==')'){
                ans+=sign*number;
                number=0;
                int pSign=st.top();
                st.pop();
                int pAns=st.top();
                st.pop();
                ans=pAns+pSign*ans;

            }   
        }
        ans+=sign*number;
    
        return ans;
    }
};