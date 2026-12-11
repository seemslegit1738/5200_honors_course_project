#include "euclid.h"
/*
	r_i = r_(i - 2) - q_i(r_(i - 1))
	Base case:
*/
bool validate_bezouts_identity(int a, int b, int gcd, int x, int y) {
	if (b > a) {
		int temp = a;
		a = b;
		b = temp;
	}
	return (a * x) + (b * y) == gcd;	
}

std::tuple<int, int> bezouts_identity(std::vector<int> r, std::vector<int> q) {
	// i = index of r_i
	// coefficient index 0: r_(i - 2) coefficient
	// index 1: r_(i - 1) coefficient
	if (q.size() <= 1) {
		return {0, 0};
	}
	std::tuple<int, int> coefficients = {1, q.at(q.size() - 2) * -1};

	int q_last_index = q.size() - 1;
	int temp = 0;
	for(int i = q_last_index - 2; i >= 0; i--) {
		temp = std::get<0>(coefficients);
		std::get<0>(coefficients) = std::get<1>(coefficients);
		std::get<1>(coefficients) *= q[i] * -1;
		std::get<1>(coefficients) += temp;
	}
	return coefficients;
}

void euclidean_algorithm(int a, int b) {
	std::vector<int> r = {};
	if (a >= b) {
		r.push_back(a); r.push_back(b);
	} else {
		r.push_back(b); r.push_back(a);
	}
	std::vector<int> q = {};

	int i = 1;
	while (r.at(r.size() - 1) > 0) {
		q.push_back(r.at(i - 1) / r.at(i));
		r.push_back(r.at(i - 1) % r.at(i));
		i++;
	}

	int gcd;
	if (r.size() < 2)
		gcd = r.at(0);
	else
		gcd = r.at(r.size() - 2);
	auto a_and_b = bezouts_identity(r, q);

	std::cout << "Numbers: " << a << ", " << b << "\n";
	std::cout << "GCD: " << gcd << "\n";
	std::cout << "Equation solution: " << std::get<0>(a_and_b) << "a, " << std::get<1>(a_and_b) << "b\n";
	std::cout << "Valid Bezout Identity: ";
	if (validate_bezouts_identity(a, b, gcd, std::get<0>(a_and_b), std::get<1>(a_and_b))) {
		std::cout << "Yes\n";
	} else {
		std::cout << "No!\n";
	}
}
