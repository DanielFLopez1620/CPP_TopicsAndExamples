#pragma once

#include <map>
#include <string>
#include <vector>
#include <boost/optional.hpp>

class Inventario {
public:
    // Suma 'cantidad' al stock de 'producto' (lo crea si no existia).
    void agregar(const std::string& producto, int cantidad);

    // Resta 'cantidad' del stock de 'producto'. Nunca baja de 0.
    // Si el producto no existe, no hace nada (no lo crea).
    void remover(const std::string& producto, int cantidad);

    // Devuelve el stock actual de 'producto', o boost::none si el
    // producto nunca fue agregado al inventario.
    boost::optional<int> stockDe(const std::string& producto) const;

    // Devuelve los nombres de los productos con stock ESTRICTAMENTE
    // menor a 'umbral', ordenados alfabeticamente.
    std::vector<std::string> productosBajoStock(int umbral) const;

private:
    std::map<std::string, int> stock_;
};