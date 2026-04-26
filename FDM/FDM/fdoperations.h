#include <vector>
#include "fields.h"


using std::vector;

namespace fd1d
{
    fields::vectorfield1d gradX(fields::vectorfield1d& vec)
    {
       fields::vectorfield1d temp(vec.size());
        
       for(int i=1; i< vec.size(); i++)
       {
         temp[i].value=(vec[i].value-vec[i-1].value)/(vec[i].x - vec[i-1].x);  
           
       }
           
        return temp;
    }
}