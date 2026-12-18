
#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<dos.h>

void draw_circle(int,int,int);
void symmetry(int,int,int,int);

int main()
{
    int xc,yc,R;
    int gd=DETECT,gm;

    initgraph(&gd,&gm,"");

    printf("Enter the center of the circle:\n");

    printf("Xc=");
    scanf("%d",&xc);

    printf("Yc=");
    scanf("%d",&yc);

    printf("Enter the radius of the circle:");
    scanf("%d",&R);

    draw_circle(xc,yc,R);

    getch();
    closegraph();

    return 0;
}

void draw_circle(int xc,int yc,int rad)
{
    int x=0;
    int y=rad;
    int p=1-rad;

    symmetry(x,y,xc,yc);

    while(x<y)
    {
        x++;

        if(p<0)
        {
            p=p+2*x+1;
        }
        else
        {
            y--;
            p=p+2*(x-y)+1;
        }

        symmetry(x,y,xc,yc);
    }

    putpixel(xc,yc,BLUE);
}

void symmetry(int x,int y,int xc,int yc)
{
    putpixel(xc+x,yc-y,RED);
    putpixel(xc+y,yc-x,GREEN);
    putpixel(xc+y,yc+x,BLUE);
    putpixel(xc+x,yc+y,YELLOW);
    putpixel(xc-x,yc+y,GREEN);
    putpixel(xc-y,yc+x,RED);
    putpixel(xc-y,yc-x,WHITE);
    putpixel(xc-x,yc-y,RED);
}