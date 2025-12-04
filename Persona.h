// Persona.h
#ifndef PERSONA_H
#define PERSONA_H

#include <string>

class Persona {
private:
    std::string nombre;
    int edad;

public:
    // Constructor
    Persona(std::string nombre, int edad);

    // Métodos (prototipos)
    void saludar() const;
    void setEdad(int nuevaEdad);
    int getEdad() const;
};

#endif // PERSONA_H
