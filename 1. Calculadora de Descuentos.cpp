//1. Calculadora de Descuentos
int main() {
    {

float preciop = 38.30, pdescuento , preciof, Dcliente;

    std::cout << "El precio del shampoo es de: " << preciop << std::endl;

    pdescuento = preciop * 0.25;

    preciof = preciop - pdescuento;

   std::cout << "¡APROVECHA REBAJA! Descuento: " << pdescuento << std::endl;
   std::cout<< "Precio final: " << preciof << std::endl;

    std::cout << "Introduzca su presupuesto: ";
    std::cin >> Dcliente ;

    if (Dcliente >= preciof) {
        std::cout << "Tiene el presupuesto suficiente, proceda con la compra y tenga un bonito dia";
    }

    if (Dcliente < preciof) {
        std::cout << "No tiene el presupuesto suficiente, vuelva pronto cuando consiga lo suficiente o considerede quitar cosas de su carrito";  }

  }
     return 0;
}