#include <iostream>
#include <math.h>

using namespace std;

int main() {

    float larg = 300;
    float alt = 100;

    float px, py;

    float thi, pheta;

    float rr, r = 300;

    float x = 0, y = 0, z = 0;

    string intersezione;

    bool stop = false;
    for (py = 0; py < alt; py++) {
        for (px = 0; px < larg; px++) {
            thi = (py + 50)*0.015;
            pheta = (px - 140)*0.008;
            rr = 0;
            while (rr<=r) {
                rr++;
                y = rr * sin(thi) * cos(pheta);
                x = rr * sin(thi) * sin(pheta);
                z = rr * cos(thi);
                intersezione = " ";
                 if ( ((x-6)*(x-6)) + ((y-38)*(y-38)) + ((z+15)*(z+15)) <20) {
                     intersezione = "#";
                     break;
                 }
                 if ( ((x+7)*(x+7)) + ((y-44)*(y-44)) + ((z+12)*(z+12)) <50) {
                     intersezione = "#";
                     break;
                 }
                if (20<z) {
                    intersezione = ":";
                    break;
                }
                if (z<-20) {
                    intersezione = ":";
                    break;
                }
                if (60<y) {
                    intersezione = ".";
                    break;
                }
                if (20<x) {
                    intersezione = "+";
                    break;
                }
                if (x<-20) {
                    intersezione = "+";
                    break;
                }
            }
            cout << intersezione;
        }
        cout << endl;
    }
    return 0;
}