#include <Eigen/Dense>
#include <iostream>

int main() {
    Eigen::MatrixXd A(2, 3);

    A << 1, 2, 3,
         4, 5, 6;

    Eigen::VectorXd x(3);
    x << 1, 2, 3;

    Eigen::VectorXd y = A * x;

    std::cout << "Result:\n" << y << '\n';
}