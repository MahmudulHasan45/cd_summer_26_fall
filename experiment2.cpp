#include<iostream>
#include<vector>

using namespace std;

bool isOperator(string word)
{
    vector<string> operators = {"+", "-", "*", "/", "=", "<", ">", "<<", ">>", "%"};

    bool isOperatorFound = false;

    for(int i = 0; i < operators.size(); i++)
    {
        if(operators[i] == word)
        {
            isOperatorFound = true;
            break;
        }
    }

    return isOperatorFound;
}

bool isKeyword(string word)
{
    vector<string> keywords = {"int", "float", "main", "class", "while", "char", "stack"};

    bool isKeywordFound = false;

    for(int i = 0; i < keywords.size(); i++)
    {
        if(keywords[i] == word)
        {
            isKeywordFound = true;
            break;
        }
    }

    return isKeywordFound;
}

bool isPunctuation(string word)
{
    vector<string> punctuations = {";", "(", ")", "[", "]", "{", "}", ".", ","};

    bool isPunctuationFound = false;

    for(int i = 0; i < punctuations.size(); i++)
    {
        if(punctuations[i] == word)
        {
            isPunctuationFound = true;
            break;
        }
    }

    return isPunctuationFound;
}

bool isIdentifier(string word)
{
    if(word.length() == 0)
        return false;

    char firstCharacter = word[0];

    if(!((firstCharacter >= 65 && firstCharacter <= 90) ||
         (firstCharacter >= 97 && firstCharacter <= 122) ||
         firstCharacter == 95))
    {
        return false;
    }

    for(int i = 1; i < word.length(); i++)
    {
        char currentCharacter = word[i];

        if(!((currentCharacter >= 65 && currentCharacter <= 90) ||
             (currentCharacter >= 97 && currentCharacter <= 122) ||
             (currentCharacter >= 48 && currentCharacter <= 57) ||
             currentCharacter == 95))
        {
            return false;
        }
    }

    return true;
}

bool isNumber(string word)
{
    if(word.length() == 0) return false;

    bool isNumberFound = true;

    for(int i = 0; i < word.length(); i++)
    {
        if(word[i] == '.')
        {
            continue;
        }
        else if(word[i] < 48 || word[i] > 57)
        {
            isNumberFound = false;
            break;
        }
    }

    return isNumberFound;
}

void validTokens()
{
    string statement;
    getline(cin, statement);

    vector<string> tokens;
    string currentWord = "";

    for(int i = 0; i < statement.length(); i++)
    {
        if(statement[i] == ' ')
        {
            if(currentWord != "")
            {
                tokens.push_back(currentWord);
                currentWord = "";
            }
        }
        else
        {
            currentWord += statement[i];
        }
    }

    if(currentWord != "")
    {
        tokens.push_back(currentWord);
    }

    for(int i = 0; i < tokens.size(); i++)
    {
        if(isOperator(tokens[i]))
        {
            cout << tokens[i] << " is an operator\n";
        }
        else if(isKeyword(tokens[i]))
        {
            cout << tokens[i] << " is a keyword\n";
        }
        else if(isPunctuation(tokens[i]))
        {
            cout << tokens[i] << " is a punctuation\n";
        }
        else if(isIdentifier(tokens[i]))
        {
            cout << tokens[i] << " is an identifier\n";
        }
        else if(isNumber(tokens[i]))
        {
            cout << tokens[i] << " is a constant\n";
        }
        else
        {
            cout << tokens[i] << " is an invalid token\n";
        }
    }
}

int main()
{
    validTokens();
    return 0;
}
