#include <vector>
#include <tuple>
#include <iostream>

bool validate_bezouts_identity(int a, int b, int gcd, int x, int y);
std::tuple<int, int> bezouts_identity(std::vector<int> r, std::vector<int> q, int i);
void euclidean_algorithm(int a, int b);
