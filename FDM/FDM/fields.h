#ifndef FIELDS_H
#define FIELDS_H
#include <vector>
#include "MESH.H"
using std::vector;


class fields
{
public:
    fields();
    ~fields();
    
    
    typedef vector<fields> vectorfield1d;
    
    double value;
    double x;
    fields::vectorfield1d passgrid(fields::vectorfield1d&, MESH&);
    
    friend fields::vectorfield1d operator+(const fields::vectorfield1d&, const fields::vectorfield1d&);
    friend fields::vectorfield1d operator-(const fields::vectorfield1d&, const fields::vectorfield1d&);
    friend fields::vectorfield1d operator&&(const fields::vectorfield1d&, const fields::vectorfield1d&);
    friend fields::vectorfield1d operator*(const double&, const fields::vectorfield1d&);
    friend fields::vectorfield1d operator*(const fields::vectorfield1d&,const double&);

};

#endif // FIELDS_H
