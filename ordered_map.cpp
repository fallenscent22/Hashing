#include<iostream>
#include<vector>
#include<map>
#include<string>
using namespace std;

// counting frequnecy of numbers in a given array using a map
// it gives the sorted element frequency
int main() {
    vector<int> array = {1,2,3,11,1,2,22,3,133};
    int arraySize = array.size();
    map<int,int>freq;
    for(int i = 0; i < arraySize; i++) {
        freq[array[i]]++;
    }

    for(auto it : freq) {
        cout << it.first << " " << it.second << endl;
    }

    // char frequency
    string input = "hihyderabad";
    map<char, int> charFreq;
    int size = input.length();
    for(char ch : input) {
        charFreq[ch]++;
    }

    for(auto it: charFreq) {
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}

/*
time complexity 
o(log n) -> n is no.of elements
*/