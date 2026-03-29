//Hechicero
int main() {
    {
        int adivinar = 1,numero;


        while(adivinar <= 5) {

            std::cout << "Soy el hechicero, intenta adivinar mi numero secreto y el tesoro sera tuyo!\n Tienes hasta que "<< adivinar << " llegue al 5 de intentos."<< std::endl;
            std::cin >> numero;
  if (numero == 1) {
        std::cout << "Lograste adivinar mi numero, un trato es un trato, aqui tienes aventurero\n";
    }
    else if (numero > 1) {
        std::cout << "El numero es mas bajo\n";
    }
    else if (numero < 1) {
        std::cout << "El numero es mas alto\n";

        }

        adivinar++;}


    }
return 0;
}