/*
#include <graphics.h>
#include <iostream>

using namespace std;

// Función para obtener el valor absoluto manual
float absoluto(float n) {
    return (n < 0) ? -n : n;
}

void dibujarLineaDDA(int x1, int y1, int x2, int y2) {
    // 1. Calcular diferencias
    float dx = x2 - x1;
    float dy = y2 - y1;

    // 2. Determinar el número de pasos (manual sin <algorithm>)
    float steps;
    float absDx = absoluto(dx);
    float absDy = absoluto(dy);

    if (absDx > absDy) {
        steps = absDx;
    } else {
        steps = absDy;
    }

    // 3. Calcular incrementos
    float incX = dx / steps;
    float incY = dy / steps;

    // 4. Iniciar coordenadas
    float x = x1;
    float y = y1;

    // 5. Bucle de dibujo
    for (int i = 0; i <= steps; i++) {
        // Pintamos el pixel (el casting a int hace el truncado/redondeo simple)
        putpixel((int)(x + 0.5), (int)(y + 0.5), WHITE);
        
        // Incrementar
        x += incX;
        y += incY;
    }
}

int main() {
	
	// Declarar variables. 
	int x,y,x2,y2;
	
	//Entrada de datos. 
	cout<<"Ingrese X1:";
	cin>>x;
	cout<<"Ingrese y:";
	cin>>y;
	cout<<"Ingrese X2:";
	cin>>x2;
	cout<<"Ingrese y2:";
	cin>>y2;
	
	//iniciar modo grafico. 
    int gd = DETECT, gm;
    // Si usas un IDE moderno como Dev-C++, el tercer parámetro suele ir vacío
    initgraph(&gd, &gm, (char*)"");

    // Dibujar línea de prueba
    dibujarLineaDDA(x,y,x2,y2);

    getch();
    closegraph();
    return 0;
}


#include <graphics.h>
#include <iostream>
#include <stdlib.h> 
#include <time.h>  

using namespace std;

// Función para obtener el valor absoluto manual
float absoluto(float n) {
    return (n < 0) ? -n : n;
}

void dibujarLineaDDA(int x1, int y1, int x2, int y2, int color) {
    // 1. Calcular diferencias
    float dx = x2 - x1;
    float dy = y2 - y1;

    // 2. Determinar el número de pasos (manual sin <algorithm>)
    float steps;
    float absDx = absoluto(dx);
    float absDy = absoluto(dy);

    if (absDx > absDy) {
        steps = absDx;
    } else {
        steps = absDy;
    }

    // 3. Calcular incrementos
    float incX = dx / steps;
    float incY = dy / steps;

    // 4. Iniciar coordenadas
    float x = x1;
    float y = y1;

    // 5. Bucle de dibujo
    for (int i = 0; i <= steps; i++) {
        // Pintamos el pixel (el casting a int hace el truncado/redondeo simple)
        putpixel((int)(x + 0.5), (int)(y + 0.5), color);
        
        // Incrementar
        x += incX;
        y += incY;
    }
}

int main() {
	
	//numeros aleatorios. 
	srand(time(NULL));
	
	// Declarar variables. 
	int x,y,x2,y2;
	//Declarar color aleatorio. 
	int color = (rand() % 15) + 1;
	//Entrada de datos. 
	cout<<"Ingrese X1:";
	cin>>x;
	cout<<"Ingrese y:";
	cin>>y;
	cout<<"Ingrese X2:";
	cin>>x2;
	cout<<"Ingrese y2:";
	cin>>y2;
	
	//iniciar modo grafico. 
    int gd = DETECT, gm;
    // Si usas un IDE moderno como Dev-C++, el tercer parámetro suele ir vacío
    initgraph(&gd, &gm, (char*)"");

    // Dibujar línea de prueba
    dibujarLineaDDA(x,y,x2,y2, color);

    getch();
    closegraph();
    return 0;
}


#include <graphics.h>
#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

// Tu función DDA estándar
void dibujarLineaDDA(int x1, int y1, int x2, int y2, int color) {
    float dx = x2 - x1;
    float dy = y2 - y1;
    float steps = (abs(dx) > abs(dy)) ? abs(dx) : abs(dy);
    float incX = dx / steps;
    float incY = dy / steps;
    float x = x1, y = y1;

    for (int i = 0; i <= steps; i++) {
        putpixel((int)(x + 0.5), (int)(y + 0.5), color);
        x += incX;
        y += incY;
    }
}

// Función auxiliar para dibujar el cuadrado completo
void dibujarCuadrado(int x, int y, int lado, int color) {
    dibujarLineaDDA(x, y, x + lado, y, color);               // Arriba
    dibujarLineaDDA(x + lado, y, x + lado, y + lado, color);    // Derecha
    dibujarLineaDDA(x + lado, y + lado, x, y + lado, color);    // Abajo
    dibujarLineaDDA(x, y + lado, x, y, color);               // Izquierda
}

int main() {
    srand(time(NULL)); // Semilla para aleatoriedad real

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    cout << "Presiona cualquier tecla en la ventana grafica para detener..." << endl;

    // BUCLE INFINITO: Se ejecuta hasta que kbhit() detecte una tecla
    while (!kbhit()) {
        // Generar coordenadas aleatorias dentro de una pantalla estándar (640x480)
        int randX = rand() % 600;
        int randY = rand() % 400;
        int randLado = (rand() % 50) + 10; // Lados entre 10 y 60 píxeles
        int randColor = (rand() % 15) + 1; // Colores del 1 al 15

        dibujarCuadrado(randX, randY, randLado, randColor);

        // Pequeña pausa para que no ocurra demasiado rápido (opcional)
        delay(50); 
    }

    getch(); // Captura la tecla que presionaste para salir
    closegraph();
    return 0;
}

*/

#include <graphics.h>
#include <iostream>

using namespace std;

void dibujarBresenham(int x1, int y1, int x2, int y2, int color) {
    int dx = x2 - x1;
    int dy = y2 - y1;

    // Variables de control
    int x = x1;
    int y = y1;

    // Parámetros de la fórmula de Bresenham
    int p = 2 * dy - dx;
    int incE = 2 * dy;           // Incremento si elegimos el pixel Este (recto)
    int incNE = 2 * (dy - dx);   // Incremento si elegimos el pixel Noreste (diagonal)

    // Dibujar el primer punto
    putpixel(x, y, color);

    // Iterar sobre el eje X
    while (x < x2) {
        if (p < 0) {
            p += incE;
        } else {
            y++;
            p += incNE;
        }
        x++;
        putpixel(x, y, color);
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    // Ejemplo: Línea de (100, 100) a (400, 250)
    dibujarBresenham(100, 100, 400, 250, YELLOW);

    getch();
    closegraph();
    return 0;
}
