#include <iostream>
#include <vector>

using namespace std;

int main(){

    // vector<int> vec = {1, 2, 3};

    // cout << vec[3];
    // vector<int> vec(3, 0);

    // for(int i: vec){
    //     cout << i << endl;
    // }

    vector<char> vec = {'a', 'b', 'c', 'd', 'e'};
    for(char i: vec){
        cout << i << endl;
    }

    //Using functions
    cout << "Size: " << vec.size() << endl;
    vec.push_back(102);
    vec.push_back('g');
    for(char i: vec){
        cout << i << endl;
    }

    cout << "Size: " << vec.size() << endl;
    vec.pop_back();
    vec.pop_back();
    for(char i: vec){
        cout << i << endl;
    }
    cout << "Size: " << vec.size() << endl;

    cout << "First value: " << vec.front() << endl;
    cout << "Last value: " << vec.back() << endl;
    int i = 3;
    cout << "Value at index " << i << " is: "<< vec.at(i) << endl;
    return 0;
}