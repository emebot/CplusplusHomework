

#include <iostream>
#include <thread>
#include <vector>
#include <future>
using namespace std;

static int value = 0;

//counting function
int func(vector<int> vector) {
    cout << "running function";
    int sum = 0;
    for (int i = 0; i < vector.size(); i++) {
        sum += vector.at(i);
    }
    value += sum;
    return sum;
}



int main() {

    vector<int> v = { 1, 2, 3, 4, 5, 6, 7, 8};
    

    //split vector into two halves
    vector<int> v1(v.begin(), v.begin() + v.size() / 2);
    vector<int> v2(v.begin() + v.size() / 2, v.end());
    
    future<int> fut1 = async (func, v1);
    future<int> fut2 = async (func, v2);

    //count each half at the same time
    int ret1 = fut1.get();
    cout << "function 1 result: " << ret1;
    int ret2 = fut2.get();
    cout << "function 2 result: " << ret2;

    //combine results
    int asyncValue = ret1 + ret2;


    
    
    cout << "Combined value of the vector: " << asyncValue;
    return 0;
}

