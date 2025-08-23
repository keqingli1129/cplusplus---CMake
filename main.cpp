#include <iostream>
#include <memory>
#include <Eigen/Dense>
#include <opencv2/opencv.hpp>
#include <iostream>
#include "person.h"

consteval int get_value(){
    return 3;
}

using Eigen::MatrixXd;
using Eigen::VectorXd;
using namespace std;

int main(){
    constexpr int value = get_value();
    std::cout << "value : " << value << std::endl;
    MatrixXd m = MatrixXd::Random(3, 3);
    m = (m + MatrixXd::Constant(3, 3, 1.2)) * 50;
    std::cout << "m =" << std::endl << m << std::endl;
    VectorXd v(3);
    v << 1, 2, 3;
    std::cout << "m * v =" << std::endl << m * v << std::endl;
    int num = 42; // Name has to fit on slides
    int& ref = num;
    const int& kRef = num;
    ref = 0;
    cout << ref << " " << num << " " << kRef << endl;
    num = 42;
    cout << ref << " " << num << " " << kRef << endl;
    shared_ptr<Person> person_a = std::make_shared<Person>("Alison", 10, "abc");
    cout << "OpenCV version: " << CV_VERSION << std::endl;
    return 0;
}