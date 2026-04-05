#include <iostream>
#include <fstream>
#include <list>
#include <string>
#include <sstream>

using namespace std;

struct Alumno
{
    string matricula;
    int reprobadas;
    float promedio;
};

int estimuloReprobadas(int rep)
{
    if (rep <= 3)
        return 2500;
    else if (rep <= 7)
        return 1500;
    else
        return 500;
}

int estimuloPromedio(float prom)
{
    if (prom >= 8.5)
        return 2500;
    else if (prom >= 7.0)
        return 1500;
    else
        return 500;
}

int main()
{
    list<Alumno> alumnos;

    ifstream archivo("datos_aca.txt");
    if (!archivo)
    {
        cout << "No hay archivo" << endl;
        return 1;
    }

    string linea;
    while (getline(archivo, linea))
    {
        if (linea.empty())
            continue;

        Alumno a;
        stringstream ss(linea);
        string temp;

        getline(ss, a.matricula, ',');
        getline(ss, temp, ',');
        a.reprobadas = stoi(temp);
        getline(ss, temp, ',');
        a.promedio = stof(temp);

        alumnos.push_back(a);
    }
    archivo.close();

    string matriculaBuscada;
    cout << "Ingrese la matricula: ";
    cin >> matriculaBuscada;

    bool encontrado = false;
    list<Alumno>::iterator it;
    for (it = alumnos.begin(); it != alumnos.end(); ++it)
    {
        if (it->matricula == matriculaBuscada)
        {
            encontrado = true;

            if (it->promedio == 0)
            {
                cout << "NO APLICA" << endl;
            }
            else
            {
                int montoRep = estimuloReprobadas(it->reprobadas);
                int montoProm = estimuloPromedio(it->promedio);
                int total = montoRep + montoProm;
                cout << montoRep << ", " << montoProm << ", " << total << endl;
            }
            break;
        }
    }

    if (!encontrado)
    {
        cout << "Matricula no encontrada." << endl;
    }

    return 0;
}
