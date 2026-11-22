#include "inventario.h"
#include <algorithm>

void Inventario::agregar(const std::string& producto, int cantidad) {
    if(auto search = stock_.find(producto); search != stock_.end())
        stock_[producto] += cantidad;
    else
        stock_[producto] = cantidad;

}

void Inventario::remover(const std::string& producto, int cantidad) {
    if(auto search = stock_.find(producto); search != stock_.end())
        if(stock_[producto] - cantidad >= 0)
            stock_[producto] -= cantidad;
        else
            stock_[producto] = 0;
}

boost::optional<int> Inventario::stockDe(const std::string& producto) const {
    auto search = stock_.find(producto);
    if(search != stock_.end())
        return search->second;
    return boost::none;
}

std::vector<std::string> Inventario::productosBajoStock(int umbral) const {
    std::vector<std::pair<std::string, int>> bajo {};
    std::vector<std::string> elist;
    for(const auto& p: stock_)
    {
        if(p.second < umbral)
            bajo.push_back( {p.first, p.second} );
    }

    std::sort(bajo.begin(), bajo.end(),
        [](std::pair<std::string, int> a, std::pair<std::string, int> b)
        {
            if (a.second = b.second)
                return a.first < b.first;
            return a.second < b.second;
        }
    );

    std::transform(bajo.begin(), bajo.end(), std::back_inserter(elist),
        [](const std::pair<std::string, int> p)
        {   return p.first; }
    );

    return elist;
}