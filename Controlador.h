/***********************************************************************
 * Module:  Controlador.h
 * Author:  Jhon RaGa
 * Modified: martes, 21 de octubre de 2025 20:39:54
 * Purpose: Declaration of the class Controlador
 ***********************************************************************/

#if !defined(__SumaFracciones_Controlador_h)
#define __SumaFracciones_Controlador_h

#include "modelo.h"
#include "vista.h"

class Controlador
{
public:
   void manejarSuma(int n1, int d1, int n2, int d2);

protected:
private:
   modelo modelo;
   vista vista;


};

#endif