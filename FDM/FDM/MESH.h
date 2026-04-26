#ifndef MESH_H
#define MESH_H
#include <vector>
using std::vector;

class MESH
{
public:
    MESH();
    ~MESH();
    //constrcutor overloading;
    MESH(int&, double&);
    
    int NumberofNodes;
    double length;
    double dx;
    vector<double> xpts;
    
    void discretized1dgrid(vector<double>&);
    

};

#endif // MESH_H
