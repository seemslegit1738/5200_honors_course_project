#include "euclid.h"

int euclidean_algorithm(int a, int b) {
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

	return q.at(q.size() - 1);
}

/*
	r_i = r_(i - 2) - q_i(r_(i - 1))
	Base case:
*/
std::tuple<int, int> bezouts_identity(std::vector<int> r, std::vector<int> q, int i) {
	// i = index of r_i
	// coefficient index 0: r_(i - 2) coefficient
	// index 1: r_(i - 1) coefficient
	if (i > -1)
		std::tuple<int, int> coefficients = {1, q.at(q.size() - 1) * -1};
	else

	return {0, 0};
}
