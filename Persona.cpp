// Persona.cpp
#include "Persona.h"
#include <iostream>

// Definición del Constructor
Persona::Persona(std::string nombre, int edad) {
    this->nombre = nombre;
    this->edad = edad;
}

// Definición del método saludar
void Persona::saludar() const {
    std::cout << "Hola, mi nombre es " << nombre 
              << " y tengo " << edad << " años." << std::endl;
}

// Definición del método setEdad
void Persona::setEdad(int nuevaEdad) {
    if (nuevaEdad > 0) {
        edad = nuevaEdad;
        std::cout << "Edad actualizada a " << edad << "." << std::endl;
    } else {
        std::cout << "Error: La edad debe ser positiva." << std::endl;
    }
}

// Definición del método getEdad
int Persona::getEdad() const {
    return edad;
}
