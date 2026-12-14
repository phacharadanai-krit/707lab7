#include <iostream>
#include<cmath>
using namespace std;

double deg2rad( double i){
    i = (i*M_PI)/180;
    return i;
}

double rad2deg( double i){
    i = (i*180)/M_PI;
    return i;
}

double findXComponent(double la,double lb, double ra, double rb){
    double f, s, all;
    f = la * cos(ra);
    s = lb * cos(rb);
    all = f + s;
    return all;
}

double findYComponent(double la,double lb, double ra, double rb){
    double f, s, all;
    f = la * sin(ra);
    s = lb * sin(rb);
    all = f + s;
    return all;
}

 double pythagoras(double x, double y){
    return sqrt( pow(x,2) + pow(y,2));
 }

void showResult(double x,double y){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
    cout << "Length of the resultant vector = " << x << "\n";
    cout << "Direction of the resultant vector (deg) = " << y << "\n";
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%% ";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;

    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}
