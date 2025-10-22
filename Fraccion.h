/***********************************************************************
 * Module:  Fraccion.h
 * Author:  Jhon RaGa
 * Modified: martes, 21 de octubre de 2025 20:11:27
 * Purpose: Declaration of the class Fraccion
 ***********************************************************************/

#if !defined(__SumaFracciones_Fraccion_h)
#define __SumaFracciones_Fraccion_h

class Fraccion
{
public:
   int fraccion(int num, int den);
   Fraccion sumar(Fraccion otra);
   void simplificar(void);

protected:
private:
   int numerador;
   int denominador;


};

#endif