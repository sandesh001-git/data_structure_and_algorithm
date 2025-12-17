#include<iostream> // this is input output function
#include <stack> //stack has top,pop,push function
#include<string>
#include<cmath>

using namespace std;
int main()
{
    string postfix;
    cout<<"Entter the postfix expression to Evaluate the result \n";
    cin>> postfix;
    
    stack<int> st;

    for(int i=0; i<= postfix.length();i++)
    {
        char ch= postfix[i];
        if(isdigit(ch))
        {
            st.push(ch-'0');
        }
        else
        {
            int operand1= st.top();
            st.pop();

            int operand2=st.top();
            st.pop();

            int Result;
            switch(ch)
            {
                case '+': Result= operand2+operand1; break;
                case '-': Result= operand2-operand1; break;
                case '*': Result= operand2*operand1; break;
                case '/': Result= operand2/operand1; break;
                case '^': Result= pow(operand2,operand1); break;
                default: cout<<"INALID OPERATOR CHOICE";
                return 0;
            }
            st.push(Result);

        }
    }
    int finalresult= st.top();
    st.top();
    cout<<"Final result="<<" "<<finalresult;
    return 0;
}
