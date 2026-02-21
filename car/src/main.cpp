#include<iostream>
#include <cmath>
using namespace std;



int main() {

	cout << "Im back baby" << endl;

	return 0;

}


/// This function will give the waypoints which our controller has to make the car follow
int trajectory() {

	double theta_k;
	double theta_k_1;
	double y_k;
	double x_k;
	double x_k_1;
	double y_k_1;
	double delta_t = 0.5;
	double omega;

	x_k_1 = x_k + std::cos(theta_k) * delta_t;
	y_k_1 = y_k + std::sin(theta_k) * delta_t;
	theta_k_1 = theta_k + omega * delta_t;




}


// These will be the dynamics of the car
int dynamics(){



}


// This will be the controller
int controller(){}