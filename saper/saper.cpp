#include <iostream>
#include "graphics.h"
#include <ctime>
using namespace std;
//закрыта€ кнопка - "-2", бомба - "-1", открыта€-"0", 1-"1",2-"2",3-"3" ....8-"8" флаг -9
int pole[17][16],flag=0;
int  yach[17][16];
IMAGE *img,*img1,*img2,*img3,*img4,*img5,*img6,*img7,*img8,*img9,*img10,*img11,*img12,*img13,*img14,*img15,*img16,*img17,*img18,*img19,*img20,*img21,*img22,*img23;
void game();
void draw_pole(int a,int b) {
   int x,y;
   flag=0;
   putimage(0,0,img20,COPY_PUT);
   
   if (a>=0&&b>=163&&b<=317&&a<=147) {
      putimage(0,0,img21,COPY_PUT);

      if (mousebuttons()==1) {
         game();
         flag=2;
      
         return;

      }
   }
   if (a>=0&&b>=481&&b<=634&&a<=147) {
      putimage(0,0,img22,COPY_PUT);
      swapbuffers();
      if (mousebuttons()==1) {
         flag=1;
         return;

      }
      
   }
   a=(a-150)/50;
   b=(b)/50;
   cout<<a<<" "<<b<<endl;
   if(mousebuttons()==1){ //откр €чейки
      yach[a][b]=1;
      if(pole[a][b]==-1){
         putimage(a*50+150,b*50,img19,COPY_PUT);
         swapbuffers();
         getch();
         game();
         }
   }
   if(mousebuttons()==2){
      yach[a][b]=2;
   }
   for (int i=0; i<17; i++)
      for (int g=0; g<16; g++) {
         if(yach[i][g]==2)
            putimage(i*50+150,g*50,img17,COPY_PUT);
         else if (yach[i][g]==0)
            putimage(i*50+150,g*50,img18,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==-2)
            putimage(i*50+150,g*50,img8,COPY_PUT); 
         else if (yach[i][g]==1 && pole[i][g]==1)
            putimage(i*50+150,g*50,img9,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==2)
            putimage(i*50+150,g*50,img10,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==3)
            putimage(i*50+150,g*50,img11,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==4)
            putimage(i*50+150,g*50,img12,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==5)
            putimage(i*50+150,g*50,img13,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==6)
            putimage(i*50+150,g*50,img14,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==7)
            putimage(i*50+150,g*50,img15,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==8)
            putimage(i*50+150,g*50,img16,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==9)
            putimage(i*50+150,g*50,img17,COPY_PUT);
         else if (yach[i][g]==1 && pole[i][g]==-1)
            putimage(i*50+150,g*50,img19,COPY_PUT);


      }
}
void game() {
   int bomb=0,x,y,a;
   for (int i=0; i<17; i++)
      for (int g=0; g<16; g++){
         pole[i][g]=-2;
         yach[i][g]=0;}
   while (bomb<54) {
      x=rand()%17;
      y=rand()%16;
      if (pole[x][y]==-2) {
         pole[x][y]=-1; 
         bomb++;
      }
   }
   if (pole[16][0]!=-1) {
      a=0;
      if (pole[15][0]==-1)
         a++;
      if (pole[16][1]==-1)
         a++;
      if (pole[15][1]==-1)
         a++;
      if (a!=0)
         pole[16][0]=a;
   }
   if (pole[0][0]!=-1) {
      a=0;
      if (pole[1][0]==-1)
         a++;
      if (pole[1][1]==-1)
         a++;
      if (pole[0][1]==-1)
         a++;
      if (a!=0)
         pole[0][0]=a;
   }
   if (pole[0][15]!=-1) {
      a=0;
      if (pole[1][15]==-1)
         a++;
      if (pole[1][14]==-1)
         a++;
      if (pole[0][14]==-1)
         a++;
      if (a!=0)
         pole[0][15]=a;
   }
   if (pole[16][15]!=-1) {
      a=0;
      if (pole[15][15]==-1)
         a++;
      if (pole[15][14]==-1)
         a++;
      if (pole[16][14]==-1)
         a++;
      if (a!=0)
         pole[16][15]=a;
   }
   for (int i=1; i<=15; i++)
      for (int g=1; g<=14; g++) {

         if (pole[i][g]!=-1) {
            a=0;
            if (pole[i+1][g+1]==-1)
               a++;
            if (pole[i-1][g-1]==-1)
               a++;
            if (pole[i+1][g-1]==-1)
               a++;
            if (pole[i-1][g+1]==-1)
               a++;
            if (pole[i-1][g]==-1)
               a++;
            if (pole[i][g-1]==-1)
               a++;
            if (pole[i][g+1]==-1)
               a++;
            if (pole[i+1][g]==-1)
               a++;
            if (a!=0)
               pole[i][g]=a;
            //x9
         }
         
      }
      
      for(int i=1; i<=15; i++){
          a=0;
         if(pole[i][15]!=-1){
            a=0;
         if(pole[i-1][15]==-1)
            a++;
         if(pole[i+1][15]==-1)
            a++;
         if(pole[i-1][15-1]==-1)
            a++;
         if(pole[i][15-1]==-1)
            a++;
         if(pole[i+1][15-1]==-1)
            a++;
            if(a!=0)
               pole[i][15]=a;
               
         }
      }
      for(int i=1; i<=15; i++){
          a=0;
         if(pole[i][0]!=-1){
            a=0;
            if(pole[i-1][0]==-1)
               a++;
            if(pole[i+1][0]==-1)
               a++;
            if(pole[i-1][0+1]==-1)
               a++;
            if(pole[i][0+1]==-1)
               a++;
            if(pole[i+1][0+1]==-1)
               a++;
            if(a!=0)
               pole[i][0]=a;
         }
         }
          for(int i=1; i<=14; i++){
          a=0;
         if(pole[0][i]!=-1){
            a=0;
         if(pole[0][i-1]==-1)
            a++;
         if(pole[0][i+1]==-1)
            a++;
         if(pole[0+1][i-1]==-1)
            a++;
         if(pole[0+1][i]==-1)
            a++;
         if(pole[0+1][i+1]==-1)
            a++;
            if(a!=0)
               pole[0][i]=a;
               
         }
      }
      for(int i=1; i<=14; i++){
          a=0;
         if(pole[16][i]!=-1){
            a=0;
         if(pole[16][i-1]==-1)
            a++;
         if(pole[16][i+1]==-1)
            a++;
         if(pole[16-1][i-1]==-1)
            a++;
         if(pole[16-1][i+1]==-1)
            a++;
         if(pole[16-1][i]==-1)
            a++;
         if(a!=0)
            pole[16][i]=a;
         }
         }
   while (1) {
      draw_pole(mousex(),mousey());
      swapbuffers();
      if (flag==1) {
         return;
      }
      if (flag==2) {
         return;
      }
      int p=0,N=0;
      for (int a=0; a<17; a++)
      for (int g=0; g<16; g++) {
         if(yach[a][g]==1)
            p++;
         if(yach[a][g]==2)
            N++;
         }
         if(N==54 && p==16*17-54){
            putimage(0,0,img23,COPY_PUT);
            swapbuffers();
            getch();
            return;
            }
            
   }
   //getch();

}


int main()
{
   srand(time(0)); //что бы рандом, работал рандомно и не повтор€лс€
   int a=0,x,y;
   initwindow(1000,800);
   img=loadBMP("golova.JPG");
   img1=loadBMP("nachat_igrat.JPG");
   img2=loadBMP("pomoch.JPG");
   img3=loadBMP("o programme.JPG");
   img4=loadBMP("vihod.JPG");
   img5=loadBMP("fon_sapera22.JPG");
   img6=loadBMP("pravila.JPG");
   img7=loadBMP("o programme02.JPG");
   img8=loadBMP("0.JPG");
   img9=loadBMP("1.JPG");
   img10=loadBMP("2.JPG");
   img11=loadBMP("3.JPG");
   img12=loadBMP("4.JPG");
   img13=loadBMP("5.JPG");
   img14=loadBMP("6.JPG");
   img15=loadBMP("7.JPG");
   img16=loadBMP("8.JPG");
   img17=loadBMP("flag.JPG");
   img18=loadBMP("knopka.JPG");
   img19=loadBMP("bomba.JPG");
   img20=loadBMP("fon.JPG");
   img21=loadBMP("zanovo.JPG");
   img22=loadBMP("viiti.JPG");
   img23=loadBMP("win.JPG");
   putimage(0, 0, img, COPY_PUT);
   swapbuffers();
   getch();
   while (1) {
      x=mousex();
      y=mousey();
      if (x>=355&&y>=262&&y<=532&&x<=812) {
         putimage(0,0,img1,COPY_PUT);
         swapbuffers();
         if (mousebuttons()==1) {
            game();
         }
      }
      else if (x>=334&&y>=729&&y<=799&&x<=638) {
         putimage(0,0,img3,COPY_PUT);
         swapbuffers();
         if (mousebuttons()==1) {
            putimage(0,0,img7,COPY_PUT);
            swapbuffers();
            getch();
         }
      }
      else if (x>=0&&y>=727&&y<=799&&x<=254) {
         putimage(0,0,img2,COPY_PUT);
         swapbuffers();
         if (mousebuttons()==1) {
            putimage(0,0,img6,COPY_PUT);
            swapbuffers();
            getch();
         }
      }
      else if (x>=832&&y>=729&&y<=799&&x<=999) { //кнопка выход
         putimage(0,0,img4,COPY_PUT);
         swapbuffers();
         if (mousebuttons()==1)
            return 0;
      } else {
         putimage(0,0,img5,COPY_PUT);
         swapbuffers();
         
      }
   }
   while (1);
   closegraph();
   return 0;
}