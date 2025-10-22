// Controlador.h (Fragmento)
#pragma once
// ... otras inclusiones

class Controlador {
private:
    Modelo* modelo;
    Vista* vista;
public:
    Controlador(); 
    ~Controlador(); 
    // Asegúrate de que este método exista en tu archivo Controlador.h
    void iniciarAplicacion(); 
    void manejarSolicitudSuma(); 
};