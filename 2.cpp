#include <iostream>
#include <cmath>

using namespace std;

// Прототипы функций
void toSpherical(double x, double y, double z, double &r, double &theta, double &phi);
void toCylindrical(double x, double y, double z, double &rho, double &phi, double &zCoord);
void printSpherical(double r, double theta, double phi);
void printCylindrical(double rho, double phi, double zCoord);

int main() {
    double x, y, z;
    
    // Ввод координат точки
    cout << "Введите координаты точки A(x, y, z):\n";
    cout << "x = ";
    cin >> x;
    cout << "y = ";
    cin >> y;
    cout << "z = ";
    cin >> z;
    
    // Переменные для сферических координат
    double r, theta, phi;
    
    // Переменные для цилиндрических координат
    double rho, phiCyl, zCoord;
    
    // Вызов подпрограмм для преобразования
    toSpherical(x, y, z, r, theta, phi);
    toCylindrical(x, y, z, rho, phiCyl, zCoord);
    
    // Вывод результатов
    cout << "\n=== Результаты преобразования ===\n";
    
    cout << "\nСферические координаты (r, θ, φ):\n";
    printSpherical(r, theta, phi);
    
    cout << "\nЦилиндрические координаты (ρ, φ, z):\n";
    printCylindrical(rho, phiCyl, zCoord);
    
    return 0;
}

// Подпрограмма для перевода в сферическую систему координат
// Формулы:
// r = sqrt(x^2 + y^2 + z^2)
// θ = arccos(z / r) - зенитный угол (0 ≤ θ ≤ π)
// φ = atan2(y, x) - азимутальный угол (-π ≤ φ ≤ π)
void toSpherical(double x, double y, double z, double &r, double &theta, double &phi) {
    r = sqrt(x*x + y*y + z*z);
    
    if (r == 0) {
        theta = 0;
        phi = 0;
    } else {
        theta = acos(z / r);
        phi = atan2(y, x);
    }
}

// Подпрограмма для перевода в цилиндрическую систему координат
// Формулы:
// ρ = sqrt(x^2 + y^2)
// φ = atan2(y, x)
// z = z
void toCylindrical(double x, double y, double z, double &rho, double &phi, double &zCoord) {
    rho = sqrt(x*x + y*y);
    phi = atan2(y, x);
    zCoord = z;
}

// Подпрограмма для вывода сферических координат
void printSpherical(double r, double theta, double phi) {
    cout << "Радиус (r): " << r << endl;
    cout << "Зенитный угол (θ): " << theta << " рад (" 
         << theta * 180.0 / M_PI << "°)" << endl;
    cout << "Азимутальный угол (φ): " << phi << " рад (" 
         << phi * 180.0 / M_PI << "°)" << endl;
}

// Подпрограмма для вывода цилиндрических координат
void printCylindrical(double rho, double phi, double zCoord) {
    cout << "Радиальная координата (ρ): " << rho << endl;
    cout << "Азимутальный угол (φ): " << phi << " рад (" 
         << phi * 180.0 / M_PI << "°)" << endl;
    cout << "Высота (z): " << zCoord << endl;
}