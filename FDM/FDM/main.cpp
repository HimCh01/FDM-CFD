//1D linear convection 

#include <iostream>
#include "MESH.h"
#include "functions.h"
#include "fdoperations.h"

using namespace std;

int main()
{
    int N=100;
    double totallength=2.0;
    
    MESH mesh_(N,totallength);
    //print1dvec(mesh_.xpts);
    fields Ufield;
    #include "createfield.h"
    
    //checking operations
    /*for(int i=0; i<U.size();i++)
    {
        U[i].value=2;
        V[i].value=2.0;
        
    }
   
   double myval=7.0;
   fields::vectorfield1d temp1=U+V;
   fields::vectorfield1d temp2=myval*U;
   fields::vectorfield1d temp3=U*myval;
   for(int i=0; i<U.size(); i++)
   {
       cout<< temp1[i].value << ' '<< endl;
   }*/
   
   
   
    
	return 0;
}
