#include <iostream>
#include <cmath>
using namespace std;

int main()
{ 
   //2.4-2.6
    double perimeterOfSquare(double sideLength)
         return sideLength * 4;
        double side;
        cout << "Введите длину стороны квадрата: ";
        cin >> side;
        double perimeter = perimeterOfSquare(side);
        cout << "Периметр квадрата: " << perimeter << endl;

   //2.5
        double diameterOfCircle(double radius)
             return radius * 2;
        double radius;
        cout << "Введите радиус окружности: ";
        cin >> radius;
        double diameter = diameterOfCircle(radius);
        cout << "Диаметр окружности: " << diameter << endl;

   //2.6
  const double EARTH_RADIUS_KM = 6350.0;
  double horizonDistance(double heightAboveGround) 
      return sqrt(pow(EARTH_RADIUS_KM + heightAboveGround, 2) - pow(EARTH_RADIUS_KM, 2));
  double height;
  cout << "Введите вашу высоту над уровнем моря (км): ";
  cin >> height;
  double distanceToHorizon = horizonDistance(height);
  cout << "Расстояние до линии горизонта составляет примерно " << distanceToHorizon << " километров." << endl;


return 0;
}

