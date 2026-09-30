//you are given a string s , length n ,containing only english alphabetic character both uppercases and lowercases , are character sequence is called stable if it does not contain two consicutive character representing the same alphabetic leter with diff capitalization.
//to stablise the sequence repeatedly perform the folllowin ope
//find ant two neighouring char that represent the same later but have diff capitalization.
//remove both char from seq 
//continue until no such pair remain
//print final stable string , if all char removed print empty string .
#include<bits/stdc++.h>
using namespace std;
string makeStable(string s) {
    stack<char> st;
    for (char c : s) {
        if (!st.empty() && abs(st.top() - c) == 32) {
            st.pop(); 
        } else {
            st.push(c);
        }
    }
    string result;
    while (!st.empty()) {
        result.push_back(st.top());
        st.pop();
    }
    reverse(result.begin(), result.end());
    return result;
}
int main() {
    string s;
    cin >> s;
    string stable = makeStable(s);
    if (stable.empty()) cout << "Empty String";
    else cout << stable;
    return 0;
}
