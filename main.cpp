#include <iostream>
#include <string>

using namespace std;

int main() {
    string word = "";

    cout << "Enter your word: " << endl;
    
    // We use getline alone to capture spaces and avoid buffer issues
    getline(cin, word);

    cout << "your word is: " << word << endl;
    cout << "first letter is: " << word[0] << endl;
    cout << "last letter is: " << word[word.length() - 1] << endl;

    return 0;
}
