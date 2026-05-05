#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    int i;

   cout << " Please enter a string to reverse" << endl ;
 

    cin >> word;

    i = word.length() - 1;

 
    cout << "Here is your reversed string" << endl ;

    while (i >= 0) {
        cout << word[i];
        i--;
    }

    return 0;
}
