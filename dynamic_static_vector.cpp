#include <iostream>
#include <vector>

using namespace std;

int main(){

    vector<int> vec;
    vec.push_back(0);
    cout << "Size: " << vec.size() << endl;
    cout << "Capicity: " << vec.capacity() << endl;
    vec.push_back(0);
    cout << "Size: " << vec.size() << endl;
    cout << "Capicity: " << vec.capacity() << endl;
    vec.push_back(1);
    cout << "Size: " << vec.size() << endl;
    cout << "Capicity: " << vec.capacity() << endl;
    vec.push_back(2);
    cout << "Size: " << vec.size() << endl;
    cout << "Capicity: " << vec.capacity() << endl;
    vec.push_back(3);
    cout << "Size: " << vec.size() << endl;
    cout << "Capicity: " << vec.capacity() << endl;
     
    return 0;
}