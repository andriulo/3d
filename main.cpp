#include <iostream>
#include <math.h>
#include <time.h>

using namespace std;

int main() {
    srand(time(0));

    float larg = 300;
    float alt = 100;

    float px, py;

    float thi, pheta;

    float rr, r = 300;

    float x = 0, y = 0, z = 0;

    float colore = 0;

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
                colore = 0;
                 if ( ((x-6)*(x-6)) + ((y-38)*(y-38)) + ((z+15)*(z+15)) <20) {
                     colore = 9;
                     break;
                 }
                 if ( ((x+7)*(x+7)) + ((y-44)*(y-44)) + ((z+12)*(z+12)) <50) {
                     colore = 9;
                     break;
                 }
                if (20<z) {
                    colore = 6;
                    break;
                }
                if (z<-20) {
                    colore = 6;
                    break;
                }
                if (60<y) {
                    colore = 6;
                    break;
                }
                if (20<x) {
                    colore = 8;
                    break;
                }
                if (x<-20) {
                    colore = 8;
                    break;
                }
            }

            if (rr>20) colore-=((rr-20)/10);

            if (rand()%1000<=(colore-floor(colore))*1000) colore = floor(colore)+1; else colore = floor(colore);

            if (colore <= 0) cout << " ";
            if (colore == 1) cout << ".";
            if (colore == 2) cout << ":";
            if (colore == 3) cout << "-";
            if (colore == 4) cout << "+";
            if (colore == 5) cout << "=";
            if (colore == 6) cout << "*";
            if (colore == 7) cout << "#";
            if (colore == 8) cout << "%";
            if (colore >= 9) cout << "@";

        }
        cout << endl;
    }
    return 0;
}