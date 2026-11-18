#include <iostream>
#include <Eigen/Dense>
#include <map>
#include<string>

using namespace std;


int main() {
  map<string, double> lambda = {{"iodo", 32}};
  string i = "iodo";
  cout << lambda.at(i) << endl;
  
  int n = 3;
  Eigen::MatrixXd m(n, n);
  m(0, 0) = 3;
  
  
  return 0;


}  




