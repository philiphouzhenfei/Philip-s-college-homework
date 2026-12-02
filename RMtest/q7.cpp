#include <iostream>
#include <vector>

int total_int(const std::vector<int> &v) {
    int sum = 0;
    for (int x : v)
        sum += x;
    return sum;
}

double total_double(const std::vector<double> &v) {
    double sum = 0;
    for (double x : v)
        sum += x;
    return sum;
}

int largest_int(const std::vector<int> &v) {
    int m = v[0];
    for (int x : v)
        if (x > m)
            m = x;
    return m;
}

double largest_double(const std::vector<double> &v) {
    double m = v[0];
    for (double x : v)
        if (x > m)
            m = x;
    return m;
}

int main() {
    std::vector<int> steps = {8200, 6500, 10300};
    std::vector<double> km = {5.2, 3.75, 10.0};
    std::cout << total_int(steps) << " " << largest_int(steps) << "\n";
    std::cout << total_double(km) << " " << largest_double(km) << "\n";
    return 0;
}
