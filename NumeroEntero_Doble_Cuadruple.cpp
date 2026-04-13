//Número Entero, Doble y Cuadruple

 int main() {
    {
    int num,doble,cuadruple;
     std::cout << "Ingrese un numero entero: " << std::endl;
    std::cin >>num;

    std::cout << "Numero entero valido: " << num << std::endl;

doble = num + num;
cuadruple = doble + doble;

    std::cout << "El doble del numero es: " << doble << std::endl;
    std::cout << "El cuadruple del numero es: " << cuadruple << std::endl;
    }
return 0;
}