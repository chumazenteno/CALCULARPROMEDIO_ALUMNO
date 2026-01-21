#include <iostream>
#include <limits>
#include <vector>
#include <iomanip>

int main()
{
    std::cout << "Calculadora de promedio de notas\n";
    int n = 0;
    std::cout << "¿Cuántas notas quieres introducir? ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Número de notas inválido (debe ser entero > 0).\n";
        return 1;
    }

    std::vector<double> notas;
    notas.reserve(n);

    for (int i = 0; i < n; ++i) {
        double nota;
        while (true) {
            std::cout << "Nota " << (i + 1) << ": ";
            if (std::cin >> nota) {
                if (nota < 0.0 || nota > 100.0) {
                    std::cout << "Valor fuera de rango (0-100). Inténtalo de nuevo.\n";
                    continue;
                }
                notas.push_back(nota);
                break;
            }
            else {
                std::cout << "Entrada no válida. Introduce un número.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    }

    double suma = 0.0;
    for (double v : notas) suma += v;
    double promedio = suma / static_cast<double>(n);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Promedio: " << promedio << '\n';

    return 0;
}