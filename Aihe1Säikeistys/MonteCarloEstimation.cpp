#include <iostream>
#include <cstdlib>
#include <cmath>
#include <future>
#include <thread>

using namespace std;

double myFunction(double x);
double monteCarloEstimate(double lowBound, double upBound, int iterations);
double estimate = 0;
double myFunction(double x)
//Function to integrate
{
	return pow(x, 4) * exp(-x);
}

double monteCarloEstimate(double lowBound, double upBound, int iterations)
//Function to execute Monte Carlo integration on predefined function
{

	double totalSum = 0;
	double randNum, functionVal;
	
	int iter = 0;

	while (iter < iterations - 1)
	{

		//Select a random number within the limits of integration
		randNum = lowBound + (float(rand()) / RAND_MAX) * (upBound - lowBound);

		//Sample the function's values
		functionVal = myFunction(randNum);

		//Add the f(x) value to the running sum
		totalSum += functionVal;

		iter++;
	}


	double estimate = (upBound - lowBound) * totalSum / iterations;

	return estimate;
}





int main()
{

	double lowerBound, upperBound;
	int iterations, iter2;

	lowerBound = 1;
	upperBound = 5;
	iterations = 2048;
	

	

	future<double> fut1 = async (monteCarloEstimate, lowerBound, upperBound, iterations);
	double ret1 = fut1.get();
	cout << "function 1 result: " << ret1;

	future<double> fut2 = async(monteCarloEstimate, lowerBound, upperBound, iterations);
	double ret2 = fut2.get();
	cout << "function 2 result: " << ret2;

	printf("Estimate for %.1f -> %.1f is %.2f, (%i iterations)\n",
		lowerBound, upperBound, ret1, ret2, iterations);

	return 0;
}




