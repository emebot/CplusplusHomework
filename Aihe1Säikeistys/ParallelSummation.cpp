

#include <iostream>
#include <thread>
#include <vector>
using namespace std;

static int value = 0;

//counting function
void func(vector<int> vector) {
    int sum = 0;
    for (int i = 0; i < vector.size(); i++) {
        sum += vector.at(i);
    }
    value += sum;
}



int main() {

    vector<int> v = { 1, 2, 3, 4, 5, 6, 7, 8};
    

    //split vector into two halves
    vector<int> v1(v.begin(), v.begin() + v.size() / 2);
    vector<int> v2(v.begin() + v.size() / 2, v.end());
    
    //count each half individually
    thread t1(func, v1);
    thread t2(func, v2);

    t1.join();
    t2.join();

    
    
    cout << "Combined value of the vector: " << value;
    return 0;
}

