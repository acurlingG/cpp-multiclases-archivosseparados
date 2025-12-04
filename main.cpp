// main.cpp
#include <iostream>
#include "Persona.h" // Incluye la definición de la clase Persona

using namespace std;

int main() {
    // Crear una instancia (objeto) de la clase Persona
    Persona juan("Juan Perez", 30);
    Persona maria("Maria Lopez", 25);

    // Usar los métodos del objeto juan
    cout << "--- JUAN ---\n";
    juan.saludar();
    juan.setEdad(31);
    cout << "Juan tiene ahora " << juan.getEdad() << " años." << endl;

    cout << "\n--- MARIA ---\n";
    maria.saludar();

    return 0;
}
