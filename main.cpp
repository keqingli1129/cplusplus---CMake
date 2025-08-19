#include <iostream>
#include <Eigen/Dense>

consteval int get_value(){
    return 3;
}

using Eigen::MatrixXd;
using Eigen::VectorXd;

int main(){
    constexpr int value = get_value();
    std::cout << "value : " << value << std::endl;
    MatrixXd m = MatrixXd::Random(3, 3);
    m = (m + MatrixXd::Constant(3, 3, 1.2)) * 50;
    std::cout << "m =" << std::endl << m << std::endl;
    VectorXd v(3);
    v << 1, 2, 3;
    std::cout << "m * v =" << std::endl << m * v << std::endl;
    return 0;
}