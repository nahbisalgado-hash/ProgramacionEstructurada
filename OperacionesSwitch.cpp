//Operaciones switch
int main() {
    {
    int opciones,num1,num2;

    std::cout << "Calculadora de operaciones \n 1) Suma \n 2) Resta \n 3) Multiplicacion \n 4) Division \n 5) Modulo "<<std::endl;
    std::cin >> opciones;

    switch (opciones) {
        case 1: {
            std::cout << "Ingrese el primer numero" << std::endl;
            std::cin >> num1;
            std::cout << "Ingrese el segundo numero" << std::endl;
            std::cin >> num2;

            std::cout <<"La suma entre ambos numeros es: " <<num1 + num2 << std::endl;
        }
            break;

            case 2: {
            std::cout << "Ingrese el primer numero" << std::endl;
            std::cin >> num1;
            std::cout << "Ingrese el segundo numero" << std::endl;
            std::cin >> num2;

            std::cout <<"La resta entre ambos numeros es: " <<num1 - num2 << std::endl;
        }

            break;

            case 3: {
            std::cout << "Ingrese el primer numero" << std::endl;
            std::cin >> num1;
            std::cout << "Ingrese el segundo numero" << std::endl;
            std::cin >> num2;

            std::cout <<"La multiplicacion entre ambos numeros es: " <<num1 * num2 << std::endl;
        }
            break;
            case 4: {
            std::cout << "Ingrese el primer numero" << std::endl;
            std::cin >> num1;
            std::cout << "Ingrese el segundo numero" << std::endl;
            std::cin >> num2;

            std::cout <<"La division entre ambos numeros es: " <<num1 / num2 << std::endl;
        }
            case 5: {
            std::cout << "Ingrese el primer numero" << std::endl;
            std::cin >> num1;
            std::cout << "Ingrese el segundo numero" << std::endl;
            std::cin >> num2;

            std::cout <<"El modulo entre ambos numeros es: " <<num1 % num2 << std::endl;
        }
            break;

            default: {
                std::cout << "Opcion no valida!" << std::endl;
        }//
    }


    }
return 0;
}