#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main(){
	stack<int>st;
	cout<<"Enter a postfix expression: "<<endl;
	string exp;
	getline(cin,exp);
	int a;
	int b;
	double result;

		for(char ch:exp){                //isdigit(ch) ? Check if ch is a number character.
			if(isdigit(ch)){               //If yes ? convert it into an integer using ch - '0'.it minus the ascii value of string"1"
				st.push(ch-'0');			//from the ascii value of '0' so that we get an integer in return 
			}
	
		else{
			a=st.top();
			st.pop();
			b=st.top();
			st.pop();
		switch(ch){
			case'+':st.push(b+a);
			break;
			case'-':st.push(b-a);
			break;
			case'*':st.push(b*a);
			break;
			case'/':st.push(b/a);
			break;
		  }
		  
		}
		result=st.top();
	}

	cout<<result<<endl;
}
