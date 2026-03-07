// ~/saucito_libs/dibujar.cpp
#include "dibujar.h"

static std::vector<dib::Objeto3D> listaObjetos;

namespace dib {
    void Cubo(float x, float y, float z) {
        listaObjetos.push_back({"cubo", {x, y, z}, BLUE});
    }

    void RenderizarTodo() {
        for (auto& obj : listaObjetos) {
            if (obj.tipo == "cubo") {
                DrawCube(obj.posicion, 2.0f, 2.0f, 2.0f, obj.color);
                DrawCubeWires(obj.posicion, 2.0f, 2.0f, 2.0f, DARKBLUE);
            }
        }
    }
}
