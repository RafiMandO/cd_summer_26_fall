


#include <iostream>
using namespace std;

string keywords[] = {"int", "float", "char", "if", "else", "cout", "cin"};
string operators[] = {"+", "-", "*", "/", "%", "=", "<<", ">>"};
string punctuations[] = {"(", ")", "{", "}", ";", ","};

bool isKeyword(string token) {
    for (int i = 0; i < 7; i++)
        if (token == keywords[i])
            return true;
    return false;
}

bool isOperator(string token) {
    for (int i = 0; i < 8; i++)
        if (token == operators[i])
            return true;
    return false;
}

bool isPunctuation(string token) {
    for (int i = 0; i < 6; i++)
        if (token == punctuations[i])
            return true;
    return false;
}

bool isConstant(string token) {
    int dots = 0;

    for (int i = 0; i < token.length(); i++) {
        if (token[i] >= '0' && token[i] <= '9')
            continue;
        else if (token[i] == '.')
            dots++;
        else
            return false;
    }

    return token.length() > 0 && dots <= 1;
}

bool isIdentifier(string token) {
    if (token.length() == 0)
        return false;

    if (!((token[0] >= 'A' && token[0] <= 'Z') ||
          (token[0] >= 'a' && token[0] <= 'z') ||
           token[0] == '_'))
        return false;

    return true;
}

void classify(string token) {
    if (isKeyword(token))
        cout << token << " -> Keyword\n";
    else if (isOperator(token))
        cout << token << " -> Operator\n";
    else if (isPunctuation(token))
        cout << token << " -> Punctuation\n";
    else if (isConstant(token))
        cout << token << " -> Constant\n";
    else if (isIdentifier(token))
        cout << token << " -> Identifier\n";
}

void tokenize(string str) {
    string token = "";
    for (int i = 0;i<str.length();i++) {

        if (str[i] == ' ') {
            if (token != "") {
                classify(token);
                token = "";
            }
        }
        else if (str[i] == '<' && i+1< str.length() && str[i+1] =='<') {
            if (token != "") {
                classify(token);
                token = "";
            }
            classify("<<");
            i++;
        }

        else {
            string ch = "";
            ch += str[i];

            if (isOperator(ch) || isPunctuation(ch)) {
                if (token != "") {
                    classify(token);
                    token = "";
                }

                classify(ch);
            }
            else {
                token += str[i];
            }
        }
    }

    if (token != "")
        classify(token);
}

int main() {
    string statement = "(cout << b + a + b % 60 * 2.5 )";

    tokenize(statement);

    return 0;
}



