#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;

// counting frequnecy of characters in a given string
int main() {
    string input = "hihyderabad";
    unordered_map<char, int> freq;
    int size = input.length();
    for(char ch : input) {
        freq[ch]++;
    }

    for(auto it: freq) {
        cout << it.first << " " << it.second << endl;
    }

    return 0;
}
