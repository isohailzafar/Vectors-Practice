#include <iostream>
#include <vector>
using namespace std;

int main(){

    int num = 5, x = 0;
    vector<int> vec = {1, 2, 3, 4, 5};

    for(int value: vec){
        if(num == value){
            break;
        }
        x++;
    }

    if(x < vec.size()){
        cout << "Index = " << x; 
        cout << endl;
    }
    else{
        cout << "Index = -1"; 
        cout << endl;
    }

    //OR 
    /*
    bool found = false
    for(int value: vec){
        if(num == value){
            found = True
        }   
        x++; 
    }
    if(found) cout << x;
    else cout << "-1";
    */

    return 0;
    
}