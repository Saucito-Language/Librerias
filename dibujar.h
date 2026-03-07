// ~/saucito_libs/dibujar.h
#ifndef DIBUJAR_LIB_H
#define DIBUJAR_LIB_H

#include <raylib.h>
#include <vector>

namespace dib {
    struct Objeto3D {
        std::string tipo;
        Vector3 posicion;
        Color color;
    };

    void Cubo(float x, float y, float z);
    void RenderizarTodo(); // Para que el bucle principal dibuje todo
}
#endif

