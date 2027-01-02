//! Basic Operations on a string
//* A string is a sequence of characters. These characters can be letters, digits, spaces, or symbols.

#include <bits/stdc++.h>
using namespace std;

//* Check if char is vowel
bool isVowel(char ch){
    ch = tolower(ch);
    return ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u';
}

//* Return number of vowels and consonanats in a string
pair<int, int> countVowelsAndConsonants(string s){
    int vowels = 0;
    int consonants = 0;
    for(char ch : s){
        if(isalpha(ch)){
            if(isVowel(ch)){
                vowels++;
            }else{
                consonants++;
            }
        }
    }
    return{vowels, consonants};
}

//* Search for first occurrence of the target character and returns its index.
int searchCharacter(string s, char target){
    for(int i=0;i<s.length();i++){
        if(s[i] == target){
            return i;
        }
    }
    return -1;
}

//* Count how many times the character appears
int characterFrequency(string s, char target){
    int count=0;
    for(char ch : s){
        if(ch == target){
            count++;
        }
    }
    return count;
}

//* Find the character that only appears only once in string.
char firstNonRepeatingCharacter(string s){
    vector<int> freq(256,0);       // size 256 to cover standard ASCII characters
    for(char ch : s){
        freq[ch]++;
    }
    for(char ch :s){
        if(freq[ch] == 1){
            return ch;
        }
    }
    return 0;
}

//* Reverse the given string
string reverseString(string s){
    string result = "";
    for(int i =s.length()-1; i >= 0; i--){
        result += s[i];
    }
    return result;
}

//* Remove all normal spaces from the string.
string removeSpaces(string s){
    string result = "";
    for(char ch : s){
        if(ch != ' '){
            result += ch;
        }
    }
    return result;
}

//* Toggle the case alphabet characters.
string toggleCase(string s){
    string result = "";
    for(char ch : s){
        if(islower(ch)){
            result += toupper(ch);
        }else if(isupper(ch)){
            result += tolower(ch);
        }else{
            result += ch;
        }
    }
    return result;
}


int main()
{
    string s = "Take U Forward";
    char target = 'a';
    pair<int, int> counts = countVowelsAndConsonants(s);
    
    cout << "Vowels : " << counts.first << " " << " Consonants : " << counts.second << endl;
    cout << "First index of target : " << searchCharacter(s,target) << endl;
    cout << "Target frequency : " << characterFrequency(s,target) << endl;
    cout << "First non-repeating character : " << firstNonRepeatingCharacter(s) << endl;
    cout << "Reversed string : " << reverseString(s) << endl;
    cout << "String without spaces : " << removeSpaces(s) << endl;
    cout << "Toggle cse string : " << toggleCase(s)<< endl;


return 0;
}


//* Time Complexity: O(N)
//* Space Complexity: O(1) or O(N)
//* For reversing a string, removing spaces, or toggling case, we create a new string to store the answer. (SC : O(N))
//* For counting vowels, searching a character, or counting frequency of one character, we use only a few variables. (SC : O(1))