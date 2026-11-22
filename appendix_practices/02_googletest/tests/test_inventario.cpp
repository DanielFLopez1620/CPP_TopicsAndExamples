#include <gtest/gtest.h>
#include "inventario.h"

class InventarioTest : public ::testing::Test {
protected:
    void SetUp() override {
        inv.agregar("tornillo", 10);
        inv.agregar("tuerca", 5);
    }
    Inventario inv;
};

TEST_F(InventarioTest, AgregarProductoNuevo) {
    inv.agregar("arandela", 3);
    ASSERT_TRUE(inv.stockDe("arandela").has_value());
    EXPECT_EQ(inv.stockDe("arandela").value(), 3);
}

TEST_F(InventarioTest, AgregarSumaAExistente) {
    inv.agregar("tornillo", 4);
    EXPECT_EQ(inv.stockDe("tornillo").value(), 14);
}

TEST_F(InventarioTest, RemoverRestaDelStock) {
    inv.remover("tornillo", 4);
    EXPECT_EQ(inv.stockDe("tornillo").value(), 6);
}

TEST_F(InventarioTest, RemoverNuncaBajaDeCero) {
    inv.remover("tuerca", 100);
    EXPECT_EQ(inv.stockDe("tuerca").value(), 0);
}

TEST_F(InventarioTest, RemoverProductoInexistenteNoHaceNada) {
    inv.remover("perno", 5);
    EXPECT_FALSE(inv.stockDe("perno").has_value());
}

TEST_F(InventarioTest, StockDeProductoInexistenteEsNullopt) {
    EXPECT_FALSE(inv.stockDe("clavo").has_value());
}

TEST_F(InventarioTest, ProductosBajoStockOrdenAlfabetico) {
    inv.agregar("perno", 2);
    inv.agregar("arandela", 1);
    auto resultado = inv.productosBajoStock(6);
    std::vector<std::string> esperado = {"arandela", "perno", "tuerca"};
    EXPECT_EQ(resultado, esperado);
}

TEST_F(InventarioTest, ProductosBajoStockUmbralEstricto) {
    // tuerca tiene exactamente 5, no debe salir si el umbral es 5
    auto resultado = inv.productosBajoStock(5);
    EXPECT_TRUE(resultado.empty());
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}