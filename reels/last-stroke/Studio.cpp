// Portable reconstruction of the making-of edit. Built as a single translation unit.
extern "C" void cairo_new_path(void*);
#define ATELIER_STUDIO
#include "Canvas.cpp"
extern "C" void cairo_text_extents(P,const char*,double*);
const int paper=0xf7f8fd,night=0x10131c,ice=0x72ecff;
string titles[]={"WATCH HER EYES","50 ARTISTS","DRAW WITH CODE","ONE BASE POSE","FREEZE THE POSE","PENCIL PASS","COLOUR MASK","10 FRAMES","EYES OPEN","2x ZOOM","BACK TO ONE"};
void textAt(string s,double x,double y,double size,int col,bool center=false){
 C(select_font_face,"DejaVu Sans",0,1); C(set_font_size,size);
 double m[6];cairo_text_extents(c,s.c_str(),m);
 M(x-(center?m[2]/2+m[0]:0),y);color(col);C(show_text,s.c_str());cairo_new_path(c);
}
void crop(double x,double y,double w,double h){C(rectangle,x,y,w,h);C(clip);}
void painting(int i,double t){
 save;double z=pow(2,ease((t-.54)/.46));
 move(662*(1-z),718*(1-z));scale(z,z);scene(i,t,0);back;
}
void program(int f){
 int k=f/96;double q=(f%96)/96.;
 save;crop(0,0,720,1280);rect(0,0,720,1280,night);
 if(k==3||k==1){
  for(int j=0;j<9;j++){
   save;move(240*(j%3),150+314*(j/3));crop(0,0,238,312);
   scale(.47,.47);move(0,-137);
   int i=(j+9*int(q*5))%50;
   rect(0,0,720,1280,sky[i%5]);artist(i,q*.45,0);back;
  }
 }else if(k==5||k==6){
  scene(2,still,1);
  save;double y=1280*ease(q);
  if(k==5)crop(0,0,720*ease(q),1280);else crop(0,y,720,1280-y);
  sketch(2);back;
  if(k==6)rect(0,y,720,5,ice);
 }else if(k==2){
  rect(0,0,720,1280,0x9987c5);artist(0,q*.54,0);
  M(83,403);L(35,281);L(192,196);L(264,313);line(paper,3);
  M(83,403);B(35,281,192,196,264,313);line(ice,6);
  for(auto a:vector<pair<int,int>>{{83,403},{35,281},{192,196},{264,313}})dot(a.first,a.second,10,night);
  rect(44,850,630,120,night);textAt("M(83,403);",68,898,32,paper);
  textAt("B(35,281,192,196,264,313);",68,946,32,ice);
 }else{
  double t=q;
  if(k==4)t=.54*ease(q);
  if(k==7)t=(20+min(15,int(q*20)))/48.;
  if(k==8)t=(34+13*ease(q))/48.;
  if(k==9)t=(26+21*ease(q))/48.;
  painting(k==10?49:k==4?10:0,t);
  if(k==7)for(int j=0;j<10;j++)rect(63+j*60,935,52,30,j<=round(48*t)-26?ice:night);
  if(k==0||k==4){
   save;dot(476,273,176,ice);C(arc,476,273,169,0,6.29);C(clip);
   move(476,273);scale(2.2,2.2);move(-235,-410);
   scene(k==0?1:11,max(still,t-1),1);back;
  }
 }
 rect(35,1040,650,100,night,.95);textAt(titles[k],360,1110,58,ice,true);back;
}
P thumbnails[44]={};
void tile(int j){
 if(!thumbnails[j]){P old=c;thumbnails[j]=cairo_image_surface_create(1,72,128);c=cairo_create(thumbnails[j]);scale(.1,.1);program(j*24+12);cairo_destroy(c);c=old;}
 scale(1./9,1./9);C(set_source_surface,thumbnails[j],0,0);C(paint);
}
void laptop(int sub){
 double t=sub/48.;int f=sub/2;
 rect(0,0,720,1280,0x09090e);
 save;move(360,600);rot(.009*sin(t*1.4));double z=.98+.015*sin(t);scale(z,z);move(-360,-600);
 box(8,347,704,474,18);edge(0x08090d,0x413748,3);
 rect(21,363,678,440,0x171b23);
 textAt("ATELIER     /     LAST STROKE",34,384,12,paper);
 char timecode[24];sprintf(timecode,"00:%02d:%02d",f/24,f%24);
 textAt(timecode,384,384,12,ice);textAt("PROGRAM",478,384,11,ice);
 for(int j=0;j<12;j++){
  save;move(30+33*(j%4),404+55*(j/4));crop(0,0,31,53);
  scale(.071,.071);move(0,-135);rect(0,0,720,1280,sky[j%5]);artist(j,still,0);back;
 }
 string code[]={"Canvas.cpp","void scene(int i, double t) {","   world(i,t,depth);","   move(331,359);","   scale(.5,.5);","   int j = (i+1) % 50;","   if (t < .54) sketch(j);","   artist(i,t,depth);","}"};
 for(int j=0;j<9;j++)textAt(code[j],176,420+j*17,12,j==int(t*5)%9?ice:paper);
 save;move(469,397);scale(.315,.315);program(f);back;
 textAt("SEQUENCE 01     /     "+titles[f/96],30,598,11,paper);
 for(int i=0;i<=11;i++){rect(53+i*36,613,1,180,0x32394a);textAt(to_string(i*4),53+i*36,611,7,paper);}
 int cols[]={0xc4538f,0x418de8,0xcc722d,0x829044,0x8c5ac3,0x26c08a,0x397ba1,0xe34985};
 for(int r=0;r<8;r++){
  double y=620+r*22;
  textAt(r<5?"V"+to_string(5-r):"A"+to_string(r-4),30,y+13,9,paper);
  double count=clamp((t-.12*r)*2.05,0.,44.);
  for(int j=0;j<count;j++){
   double x=53+j*9;
   rect(x,y,8.5,19,mix(cols[r],night,.31));rect(x,y,8,2,cols[r]);
   if(r==1){save;move(x,y+3);crop(0,0,8,15);tile(j);back;}
   else if(r>=5){for(int a=0;a<8;a++){double h=2+6*abs(sin(a*7+j*13+r));rect(x+a,y+10-h,.7,h*2,cols[r]);}}
   else rect(x+1,y+8,5,3,cols[r]);
  }
  double dx=53+9*(count<44?count:clamp(t+6*sin(r*11+t*2),1.,42.));
  double dy=y-80*pow(1-fmod(t*2.05+r*.754,1.),5);
  M(dx,dy);L(dx+2,dy+12);L(dx+10,dy+5);closep;edge(cols[r],paper,.8);
 }
 rect(53+9*f/24.,612,1.7,183,0xffdd66);
 M(12,819);L(708,819);L(801,1165);L(-81,1165);closep;grad(819,346,0x807181,0x362f39);
 for(int j=0;j<5;j++)for(int k=0;k<14;k++){
  double w=42+j*1.15,x=360+(k-7)*w,y=842+j*32;
  box(x,y,w-2,29,4);fill(night);rect(x+15,y+8,5,2,paper,.7);}
 box(192,1010,336,137,9);edge(0x554951,night,1);back;
 if(t<40.5){
  for(int j=0;j<2;j++){box(266+102*j,151,86,86,17);fill(j?paper:0x126bc1);}
  textAt("C++",309,205,29,paper,true);textAt("</>",411,205,29,night,true);
 }
 box(81,260,558,58,13);fill(t<40.5?paper:0x137bf4);
 textAt(t<40.5?"I coded 50 artists into one loop.":"Watch the first artist return.",360,298,28,t<40.5?night:paper,true);
}
int main(int argc,char**argv){
 if(argc!=4)return 1;
 bool desk=string(argv[1])=="laptop";int w=atoi(argv[2]),h=w*16/9;
 P out=cairo_image_surface_create(1,w,h);c=cairo_create(out);scale(w/720.,w/720.);
 cairo_set_line_cap(c,1);cairo_set_line_join(c,1);
 for(int f=0;f<atoi(argv[3]);f++){
  if(desk)laptop(f);else program(f);
  cairo_surface_flush(out);if(fwrite(cairo_image_surface_get_data(out),1,w*h*4,stdout)!=w*h*4)return 2;
 }
}
