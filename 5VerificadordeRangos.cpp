//5. Verificador de Rangos
int main() {
    {

 int nivel;
std::cout << "Ingrese su nivel actual: "<< std::endl;
        std::cin >> nivel;

        if (nivel >= 1 && nivel <= 20) {
            std::cout << "Rango: Aprendiz"<< std::endl;
            std::cout << "Niveles para el siguiente rango: "<< 21 - nivel << std::endl;
        }
        else   if (nivel >= 21 && nivel <= 40) {
            std::cout << "Rango: Soldado"<< std::endl;
            std::cout << "Niveles para el siguiente rango: "<< 41 - nivel << std::endl;
        }
        else   if (nivel >= 41 && nivel <= 60) {
            std::cout << "Rango: Veterano"<< std::endl;
            std::cout << "Niveles para el siguiente rango: "<< 61 - nivel << std::endl;
        }
        else   if (nivel >= 61 && nivel <= 80) {
            std::cout << "Rango: Élite"<< std::endl;
            std::cout << "Niveles para el siguiente rango: "<< 81 - nivel << std::endl;
        }
        else   if (nivel >= 81 && nivel <= 100) {
            std::cout << "Rango: Leyenda"<< std::endl;
            if (nivel == 100) {std::cout << "Nivel maximo conseguido. "<<  std::endl;}
        }
        else {
            std::cout << "Nivel Invalido";
        }
    }
return 0;
}