//La Conjetura de Collatz 
int main() {
    {
        int num,pasos,valormax,par,impar;
        pasos = 0;
        valormax = 0;
        par = 0;
        impar = 0;

        std::cout << "Ingrese un numero positivo mayor a 1";
        std::cin >> num;

        if (num > 1)
            {

        while (num != 1)
            {

            if (num % 2 == 0) {
                num = num / 2;
                par++;
            }
            else if (num % 2 != 0) {
                num = num * 3 +1;
                impar++;
            }
            if (num > valormax) {
                valormax = num;
            }
            pasos++;
        }
}
        else {
    std::cout << "El numero no es valido" << std::endl;
        }
        std::cout << "Secuencia completada en "<< pasos << " pasos" << std::endl;
        std::cout << "Valor máximo alcanzado: " << valormax << std::endl;
        std::cout << "Número de veces que num fue par " << par << std::endl;
        std::cout <<  "Número de veces que num fue impar " << impar << std::endl;
    }
return 0;
}