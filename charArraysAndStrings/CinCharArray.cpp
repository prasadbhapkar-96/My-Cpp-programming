#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    // char word[50];
    // cout<<"Enter a word : ";
    // cin>>word;//only take chars before spaces, it dont take space also.
    // cout<<"word was : "<<word<<endl;
    // cout<<"length : "<<strlen(word)<<endl;

    char sentence[50];
    cout << "Enter a sentence : ";
    cin.getline(sentence, 50, '*'); // dont take '*' and char after it.
    // 1st argument array name 2nd arugument array size 3rd argument delimiter.
    cout << "sentence was : " << sentence << endl;
    cout << "length : " << strlen(sentence) << endl;
    return 0;
}
