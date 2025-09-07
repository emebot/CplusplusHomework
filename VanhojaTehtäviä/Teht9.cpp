#include <iostream>
#include <ctime>


using namespace std;



template <typename T> T juttu(int jtn) {
	return jtn * 2;
}

class Juttu {

public:
	Juttu() {
		cout << "Juttu on!" << endl;
	}

	~Juttu() {

	}
};

class Log_Ptr {

private: Juttu* juttuData;

public:

	time_t timestamp;

	Log_Ptr(Juttu* juttuArvo) : juttuData(juttuArvo) {
		cout << "Log_Ptr on!" << endl;
		cout << "Juttu ownership transferred, memory location: " << juttuData << endl;
	}

	~Log_Ptr() {
		cout << "time: " << time(&timestamp);
		cout << ", object destroyed " << endl;
		cout << "Juttu memory location was: " << juttuData << endl;
		delete juttuData;
	}


	Juttu& operator* () {
		return *juttuData;
	}

	Juttu* operator-> () {
		return juttuData;
	}

public:
	void AccessJuttu() {
		cout << "accessing juttu, time: " << time(&timestamp) <<endl;
		cout << "juttu memory location: " << juttuData <<endl;
	}
};


int main() {
	
	Log_Ptr logi(new Juttu());
	logi.AccessJuttu();
	return 0;
}




