


using namespace std;
//закрытая кнопка - "-2", бомба - "-1", открытая-"0", 1-"1",2-"2",3-"3" ....8-"8" флаг -9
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
   cout<<a<<" "<<_abracadabra_cast(b);