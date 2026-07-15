#include<iostream>
#include<graphics.h>
using namespace std;

/*void dibujar_linea(int x0, int y0, int x1, int y1)
{
    int dx, dy, p, x, y;

	dx=x1-x0;
	dy=y1-y0;

	x=x0;
	y=y0;

	p=2*dy-dx;

	while(x<x1)
	{
		if(p>=0)
		{
			putpixel(x,y,7);
			delay(20);
			y=y+1;
			p=p+2*dy-2*dx;
		}
		else
		{
			putpixel(x,y,7);
			delay(20);
			p=p+2*dy;
		}
		x=x+1;
	}
}*/

void dibujar_linea(int x0, int y0, int x1, int y1) {
    int dx = abs(x1 - x0);
    int dy = abs(y1 - y0);
    int sx = (x0 < x1) ? 1 : -1; // Dirección en X
    int sy = (y0 < y1) ? 1 : -1; // Dirección en Y
    int err = dx - dy;

    while (true) {
        putpixel(x0, y0, 7); // Usamos el color 7 (gris claro)
        delay(20);
        // Si llegamos al destino, salimos
        if (x0 == x1 && y0 == y1) break;

        int e2 = 2 * err;
        if (e2 > -dy) {
            err -= dy;
            x0 += sx;
        }
        if (e2 < dx) {
            err += dx;
            y0 += sy;
        }
    }
}

void cuadrado (){
	
    int x1 = 100, y1 = 100; // Superior Izquierda
    int x2 = 300, y2 = 100; // Superior Derecha
    int x3 = 300, y3 = 300; // Inferior Derecha
    int x4 = 100, y4 = 300; // Inferior Izquierda
    
	
	putpixel(x1,y1,7);
	delay(20);
	putpixel(x2,y2,7);
	delay(20);
	putpixel(x3,y3,7);
	delay(20);
	putpixel(x4,y4,7);
	delay(20);
	
	dibujar_linea(  x1,  y1,  x2, y2);
	dibujar_linea(  x2,  y2,  x3, y3);
	dibujar_linea(  x3,  y3,  x4, y4);
	dibujar_linea(  x4,  y4,  x1, y1);

	
}

int main()
{
	int gdriver=DETECT, gmode, error, x0, y0, x1, y1;
	initgraph(&gdriver, &gmode, "c:\\turboc3\\bgi");
	
	/*
	cout<<"Coordenadas del primer punto:\n";
	cout<<"x0 = "; cin>>x0;
	cout<<"y0 = "; cin>>y0;

	cout<<"Coordenadas del segundo punto:\n";
	cout<<"x1 = "; cin>>x0;
	cout<<"y1 = "; cin>>y0;
	
	dibujar_linea(x0, y0, x1, y1);
	*/

    cuadrado();	
	system("pause");

	return 0;
}
