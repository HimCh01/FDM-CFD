#include "fields.h"

fields::fields() :value(0.0),x(0.0)
{
}

fields::~fields()
{
}

    fields::vectorfield1d fields::passgrid(fields::vectorfield1d& vec, MESH& mesh_)
    {  
      fields::vectorfield1d temp(vec.size());
      
      for(int i=0; i<vec.size(); i++)
      {
          temp[i].x=mesh_.xpts[i];
      }
      
      return temp;
    }
    
 fields::vectorfield1d operator+(const fields::vectorfield1d& vecA, const fields::vectorfield1d& vecB)
{
    fields::vectorfield1d temp(vecA);
    
    for(int i=0; i<vecA.size(); i++)
    {
        temp[i].value += vecB[i].value;
        
    }
    return temp;
}



 fields::vectorfield1d operator-(const fields::vectorfield1d& vecA, const fields::vectorfield1d& vecB)
{
    fields::vectorfield1d temp(vecA);
    
    for(int i=0; i<vecA.size(); i++)
    {
        temp[i].value -= vecB[i].value;
        
    }
    return temp;
}


 fields::vectorfield1d operator&&(const fields::vectorfield1d& vecA, const fields::vectorfield1d& vecB)
{
    fields::vectorfield1d temp(vecA);
    
    for(int i=0; i<vecA.size(); i++)
    {
        temp[i].value *= vecB[i].value;
        
    }
    return temp;
}


fields::vectorfield1d operator*(const double& dbvalue, const fields::vectorfield1d& vecB)
{
    fields::vectorfield1d temp(vecB.size());
    
    for(int i=0; i<vecB.size(); i++)
    {
        temp[i].value = dbvalue*vecB[i].value;
        
    }
    return temp;
}


fields::vectorfield1d operator*(const fields::vectorfield1d& vecB,const double& dbvalue)
{
    fields::vectorfield1d temp(vecB.size());
    
    for(int i=0; i<vecB.size(); i++)
    {
        temp[i].value = dbvalue*vecB[i].value;
        
    }
    return temp;
}
