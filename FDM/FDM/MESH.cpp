#include "MESH.h"

MESH::MESH()
{
}

MESH::MESH(int& n, double& txlength):
NumberofNodes(n),
length(txlength),
xpts(NumberofNodes,0.0)


{
    dx=length/(n-1);
    discretized1dgrid(xpts);
    
}
MESH::~MESH()
{
}

void MESH::discretized1dgrid(vector<double>& vec)
{
    for(int i=1; i<vec.size(); i++)
    {
      vec[i]=vec[i-1] + dx;
    }
 
}