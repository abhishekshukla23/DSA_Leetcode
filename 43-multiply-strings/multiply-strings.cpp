class Solution {
public:
    string add(string ans,string temp){
     int a = ans.size() - 1, b = temp.size() - 1, carry = 0;
    string result;
    while (a >= 0 || b >= 0 || carry) {
        int sum = carry;
        if (a >= 0) sum += ans[a--] - '0';
        if (b >= 0) sum += temp[b--] - '0';
        result += char(sum % 10 + '0');
        carry = sum / 10;
    }
    reverse(result.begin(), result.end());
    return result;
    }
    string multiply(string num1, string num2) {
        if(num1 == "0" || num2 == "0") return "0";
        int n1=num1.size();
        int n2=num2.size();
         string ans="";
         string z="";
        for(int i=n2-1;i>=0;i--){
            int mult=num2[i]-'0';
            string temp="";
             int rem=0;
            for(int j=n1-1;j>=0;j--){
                int sum=mult*(num1[j]-'0');
                sum+=rem;
              
                if(sum>=10){
                    temp=char(sum%10+'0')+temp;
                   rem=sum/10;

                }
                else{
                    rem=0;
                    temp=char(sum+'0')+temp;
                }
            



            }
            if(rem) temp=char(rem+'0')+temp;
            if(ans==""){
                ans=temp;
            }
            else{
                temp+=z;
                ans=add(ans,temp);
    
            }
            z+='0';
        }
        return ans;
    }
};