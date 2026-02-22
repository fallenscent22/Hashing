#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// counting frequnecy of numbers in a given array
int main() {
    vector<int> array = {1,2,3,11,1,2,22,3,133};
    int arraySize = array.size();
    unordered_map<int,int>freq;
    for(int i = 0; i < arraySize; i++) {
        freq[array[i]]++;
    }

    for(auto it : freq) {
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}

/*
Time complexity of unordered_map
best and avg case:
Insertion: 0(1)
Search/Access/Delete : 0(1)

Worst case: o(n)
mostly use unordered_map becoz worst case is rare
when we get worst case?
to hash we have division method. In this methond we perform the modulo of the element and store its hash value
so that we get frequency. But due to bad hash function we may get collision, such as: 28,38,48,18, 8... when we do hash all 28,38,48,18,8 goes to the same index i.e, 8
unordered map uses chaining to handle collision which in turn uses linked list to store the freq, and to search, sometimes may cause TLE (time limit exceeding)
if TLE occurs then use ordered_map 


unordered_map → average O(1), worst O(n) due to collisions
collisions happen when hash function distributes poorly
searching in a heavily collided bucket becomes linear
map gives guaranteed O(log n) but may be slower on average
choose based on problem requirements
*/