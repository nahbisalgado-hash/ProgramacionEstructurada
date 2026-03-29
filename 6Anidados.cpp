//6. Anidados
int main() {
    {
        int nivel,password;
        std::cout << "Ingrese su nivel"<< std::endl;
        std::cin >> nivel;
        std::cout << "Ingrese su contrasena"<< std::endl;
        std::cin >> password;

   if (nivel >= 61 && password == 1234) {
       std::cout << "Nivel suficiente y contrasena correcta. Acceso a recompensa disponible";
   }
        else if (!(nivel >= 61) && password == 1234) {
            std::cout << "Nivel insuficiente y contrasena correcta. Acceso a recompensa no disponible";
        }
        else if (nivel >= 61 && !(password == 1234) ){
            std::cout << "Nivel suficiente y contrasena incorrecta. Acceso a recompensa no disponible";
        }
else {
       std::cout << "Incorrecta contrasena y nivel";
}
    }

     return 0;
}