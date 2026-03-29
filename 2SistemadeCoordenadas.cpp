//2. Sistema de Coordenadas
int main() {
    {
int xzonap = 175, xzonan =  -175, yzonap= 127, yzonan= -127, px,py;

 std::cout <<  "El sistema de navegación de una nave necesita verificar si unas coordenadas están dentro de una zona segura."<< std::endl;
        std::cout <<  "INGRESE SUS COORDENADAS EN X."<< std::endl;
 std::cin >> px;

        std::cout <<  "INGRESE SUS COORDENADAS EN Y."<< std::endl;
        std::cin >> py;

 bool zonaSegura= (px >= xzonan && px<= xzonap) && (py >= yzonan && py<= yzonap);
        bool zonaadvertencia= !(px >= xzonan && px<= xzonap) || !(py >= yzonan && py<= yzonap);
        bool zonaPeligro= !(px >= xzonan && px<= xzonap) && !(py >= yzonan && py<= yzonap);

        std::cout <<  "Tus coordenadas en X."<< px<< std::endl;
        std::cout <<  "Tus coordenadas en y."<< py<< std::endl;

        std::cout <<  "Tus coordenadas estan en la zona segura."<< zonaSegura<< std::endl;
        std::cout <<  "Tus coordenadas estan en una zona amarilla."<< zonaadvertencia<< std::endl;
        std::cout <<  "Tus coordenadas estan en la zona peligrosa."<< zonaPeligro<< std::endl ;
 }
     return 0;
}