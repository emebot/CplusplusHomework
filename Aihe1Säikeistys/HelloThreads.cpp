

#include <iostream>
#include <thread>
using namespace std;


void func() {
    int rnd = rand() %101;
    cout << "Hello from thread " << this_thread::get_id() << endl;
}

int main() {

   
    thread t1(func);
    thread t2(func);
    thread t3(func);
    thread t4(func);
    


    
    t1.join();
    t2.join();
    t3.join();
    t4.join();
    
    cout << "Finished!";
    return 0;
}