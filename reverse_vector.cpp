#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void reverse_vec(vector<int>& vec){
    int start = 0; 
    int stop = vec.size() - 1;
    while(start < stop){
        swap(vec[start], vec[stop]);
        start++; stop--;
    }

}

int main(){
    vector<int> vec = {1, 2, 3, 4};
    reverse_vec(vec);

    for(int value: vec){
        cout << value << endl;
    }

}