#include <fstream>
#include <iostream>
#include <cmath>
#include <random>

int main() {
    const int N = 120;
    const double PI = 3.141592653589793;
    const double r_interior_max = 0.95; // Maximum radius for interior points

    std::ofstream int_file("interior.dat");
    std::ofstream ext_file("membrane.dat");


    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> angleDist(0.0, 2.0 * PI);
    std::uniform_real_distribution<double> radiusDist(0.0, 1.0);



    for (int i = 0; i < N; i++) {
        double R = 1;
        double theta = 2.0 * PI * i / N;

        double x = R * std::cos(theta);
        double y = R * std::sin(theta);
        double z = 0;
        ext_file << x << " " << y << " " << z << "\n";
    }


    for (int i = 0; i < N; i++) {

        //random (uniform) distance and angle//
        double r = r_interior_max * std::sqrt(radiusDist(gen));
        double theta_random = angleDist(gen);
        //-----------------//

        double x = r * std::cos(theta_random);
        double y = r * std::sin(theta_random);
        double z = 0;

        int_file << x << " " << y << " " << z << "\n";
    }

    int_file.close();
    ext_file.close();


    return 0;
}