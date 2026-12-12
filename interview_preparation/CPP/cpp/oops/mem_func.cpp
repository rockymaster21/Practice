/*


*/

#include <iostream>
#include <cmath>
using namespace std;

class point 
{
    public: 
        int x;
        int y;
};

class Rect
{
    public:
        point TL;
        point BL;

        void computeArea()//parameter implicit
        {
            cout << (abs(TL.x + BL.x) * abs(TL.y+BL.y));
        }
};

int main(int argc,char *argv[])
{
    if (argc > 1){return 0;}

    class Rect Rect_area = {{12,15},{10,20}};

    Rect_area.computeArea();

    return 0;

}