#include <iostream>
using namespace std;
//task1.........



bool isNumeric(string s) {
    for(char c : s)
        if(c <'0'|| c >'9')
            return false;
    return true;
}

//task2..........
void findOperators(string s) {
    cout << "Operators: ";
    for(char c:s) {
        if(c=='+'||c=='-'||c=='*'||c=='/'||c=='%'||c=='=')
            cout<<c<<" ";
    }
    cout<<endl;
}
//task3..........

bool isComment(string s) {
    if(s[0]=='/'&& s[1]=='/')
        return true;

    if(s[0]=='/'&& s[1]=='*')
        return true;

    return false;
}

//task4.........
bool isIdentifier(string s) {
    if(!((s[0]>='A'&&s[0]<='Z')||
         (s[0]>='a' && s[0]<='z')||
          s[0]=='_'))
        return false;

    for(int i=1;i<s.size();i++) {
        if(!((s[i]>='A'&&s[i]<='Z')||
             (s[i]>='a'&&s[i]<='z')||
             (s[i]>='0'&&s[i]<='9')||
              s[i]=='_'))
        return false;
    }
    return true;
}

//task5....
float average(int arr[], int n) {
    int sum= 0;
    for(int i=0;i<n;i++)
        sum += arr[i];
    return (float)sum / n;
}
//task7.........
string fullName(string first, string last) {
    return first+ " " +last;
}

//task6...........
void MinMax(int arr[],int n)
{
    int mn= arr[0],mx=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<mn)mn=arr[i];
        if(arr[i]>mx)mx=arr[i];
    }
    cout<<" MIN : "<<mn<<endl;
    cout<<" MAX : "<<mx<<endl;

}




int main() {

    string s,first,last;
    int arr[100],n,ch;

    cout<<"Choide : "<<endl;
    cin>>ch ;


    if(ch== 1) {
        cin >> s;
        if(isNumeric(s))cout <<"Numeric Constant";
        else cout << "Not Numeric";
    }

    else if(ch == 2) {
        cin >> s;
        findOperators(s);
    }
    else if(ch == 3) {
        cin >> s;
        if(isComment(s))
        {cout << "Comment Line";}
        else cout << "Not Comment";
    }
    else if(ch == 4) {
        cin >> s;
        if(isIdentifier(s)) cout << "Valid Identifier";
        else cout << "Invalid Identifier";
    }
    else if(ch == 5) {
        cin >> n;
        for(int i=0;i<n;i++) cin >> arr[i];
        cout <<"Average: "<< average(arr,n);
    }
    else if(ch== 6) {
        cin >> n;
        for(int i=0;i<n;i++) cin >> arr[i];
        MinMax(arr,n);
    }
    else if(ch == 7) {
        cin >> first >> last;
        cout << fullName(first,last);
    }
    return 0;



}
