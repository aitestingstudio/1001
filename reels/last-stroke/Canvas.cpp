#include<bits/stdc++.h>
using namespace std;
using P=void*;
extern "C" {
P cairo_image_surface_create(int,int,int);P cairo_create(P);unsigned char* cairo_image_surface_get_data(P);void cairo_surface_flush(P);int cairo_image_surface_get_width(P);int cairo_image_surface_get_height(P);
#define F(n,...) void cairo_##n(P,##__VA_ARGS__);
F(save) F(restore) F(scale,double,double) F(translate,double,double) F(rotate,double) F(set_source_rgba,double,double,double,double) F(set_source_surface,P,double,double) F(paint) F(clip) F(fill) F(fill_preserve) F(stroke) F(set_line_width,double) F(move_to,double,double) F(line_to,double,double) F(curve_to,double,double,double,double,double,double) F(arc,double,double,double,double,double) F(close_path) F(select_font_face,const char*,int,int) F(set_font_size,double) F(show_text,const char*)
}
P c;
#define C(n,...) cairo_##n(c,##__VA_ARGS__)
#define M(x,y) C(move_to,x,y)
#define L(x,y) C(line_to,x,y)
#define B(...) C(curve_to,__VA_ARGS__)
void color(int k,double a=1){C(set_source_rgba,(k>>16)/255.,(k>>8&255)/255.,(k&255)/255.,a);}
void fill(int k,double a=1){color(k,a);C(fill);}
void edge(int k,int s,double w){color(k);C(fill_preserve);color(s);C(set_line_width,w);C(stroke);}
void box(double x,double y,double w,double h,double r){double p=M_PI/2;C(arc,x+w-r,y+r,r,-p,0);C(arc,x+w-r,y+h-r,r,0,p);C(arc,x+r,y+h-r,r,p,2*p);C(arc,x+r,y+r,r,2*p,3*p);C(close_path);}
void dot(double x,double y,double r,int k,double a=1){C(arc,x,y,r,0,6.284);fill(k,a);}
void label(int x,int y,string s,int size){color(0xffffff);C(set_font_size,size);M(x,y);C(show_text,s.c_str());}
double ease(double t){t=clamp(t,0.,1.);return t*t*(3-2*t);}
extern "C"{
void cairo_arc_negative(P,double,double,double,double,double);
P cairo_pattern_create_linear(double,double,double,double);
void cairo_pattern_add_color_stop_rgb(P,double,double,double,double);
void cairo_set_source(P,P);void cairo_pattern_destroy(P);void cairo_set_line_cap(P,int);void cairo_set_line_join(P,int);
void cairo_rectangle(P,double,double,double,double);
}
#define save C(save)
#define back C(restore)
#define move(x,y) C(translate,x,y)
#define rot(a) C(rotate,a)
#define scale(x,y) C(scale,x,y)
#define closep C(close_path)
int mix(int a,int b,double f){int n=0;for(int j=0;j<24;j+=8)n|=int((a>>j&255)*(1-f)+(b>>j&255)*f)<<j;return n;}
void line(int k,double w=2,double a=1){color(k,a);C(set_line_width,w);C(stroke);}
void rect(double x,double y,double w,double h,int k,double a=1){C(rectangle,x,y,w,h);fill(k,a);}
void grad(double y,double h,int a,int b){
 P g=cairo_pattern_create_linear(0,y,0,y+h);
 int j=0;for(int k:{a,b})cairo_pattern_add_color_stop_rgb(g,j++,(k>>16)/255.,(k>>8&255)/255.,(k&255)/255.);
 C(set_source,g);C(fill);cairo_pattern_destroy(g);}
void oval(double x,double y,double w,double h,int k,double a=1){save;move(x,y);scale(w,h);dot(0,0,1,k,a);back;}
int ink=0x261a39,white=0xfff8db;
void flower(double x,double y,double r,int k,double ang){
 save;move(x,y);rot(ang);for(int j=0;j<5;j++){oval(0,-r*.63,r*.39,r*.63,k);rot(1.256637);}dot(0,0,r*.3,0xffba39);back;
}
int sky[]={0x297db3,0x542f74,0x123452,0x499497,0x8d4876};
int sun[]={0xffd59e,0xff965b,0x6c8aba,0xffecb9,0xffb7ac};
int coats[]={0xc92e46,0x136072,0xffbc41,0x564286,0xfce8ca,0x28416e,0xe66b40,0x2b8e86,0xea7693,0x7195c5};
int hair[]={0x23213e,0x823341,0x442738,0xe79848,0x35265a,0x176072,0xcd5670,0x694230,0xc9b6ce,0x303054};
int skins[]={0xffd6b3,0xf8b68e,0xbf7357,0xffdfc0,0xe89a6e};
void world(int i,double t,int d){
 int n=(i/2+i%2*3)%5,a=sky[n],b=sun[n],far=mix(a,ink,.52);
 mt19937 gen(i*131+8);auto rnd=[&](int m){return int(gen()%m);};
 C(rectangle,-3,-3,728,700);grad(0,675,a,b);
 double sx=333+rnd(238),sy=160+rnd(145);
 for(int j=5;j>0;j--)dot(sx,sy,70+22*j,white,.045);
 dot(sx,sy,68,white,.92);
 if(n==2)dot(sx+24,sy-18,56,mix(a,b,.32));
 for(int j=0;j<13;j++){double x=rnd(920)-130+25*t,y=rnd(420)+45,w=50+rnd(140);
 for(int l=0;l<4;l++)oval(x+w*l*.36,y-l*4,w*(.46-l*.06),4+rnd(15),white,n==2?.08:.29);}
 if(d<3)for(int j=0;j<64;j++){double x=rnd(720),y=rnd(550),r=1.5+sin(7*t+j);dot(x,y,r,white,.72);if(j%6==0){oval(x,y,1,4*r,white);oval(x,y,3*r,.9,white);}}
 for(int j=0;j<3;j++){M(-10,710);for(int k=-1;k<11;k++)L(k*85,530+j*50-rnd(100));L(800,710);fill(mix(b,far,.27+j*.18));}
 if(i%3!=0)for(int x=-5;x<730;){int w=15+rnd(42),y=505+rnd(151);rect(x,y,w,690-y,far);if(d<4)for(int l=0;l<8;l++)rect(x+4+rnd(w-8),y+6+rnd(680-y),4,6,white,.54);x+=w;}
 C(rectangle,-5,674,730,615);grad(674,590,mix(b,a,.39),far);
 for(int j=0;j<(d<2?100:15);j++){double y=rnd(480)+690;oval(rnd(720)+12*sin(5*t+j),y,rnd(55)+5,1+rnd(3),white,.31);}
 rect(0,846,720,13,ink);rect(0,843,720,4,0xffc284);for(int x=20;x<720;x+=138)rect(x,855,9,430,ink);
 if(d<3){
 for(int side:{0,1}){save;if(side){move(720,0);scale(-1,1);}
 M(-25,203);B(81,39,166,107,283,-24);L(190,-25);B(106,40,39,32,-26,80);fill(far);
 for(int j=0;j<58;j++){double x=rnd(296),y=145-x*.5+rnd(110)-84;save;move(x,y);rot(.65+2*sin(j*5)+.12*sin(t*5+j));oval(0,0,12+rnd(26),8+rnd(10),mix(far,a,rnd(50)*.01));back;if(j%3==1)flower(x,y,9+rnd(11),j%2?0xffadc1:white,j+t*.2);}
 back;}
 }
 // easel and lower ledge
 for(int x:{-1,1}){save;move(510+100*x,948);rot(-x*.186);rect(-19,0,38,427,0x4d2931);rect(-15,0,19,427,0xad5740);rect(-15,0,4,427,0xffbc67);back;}
 box(482,237,57,1016,9);edge(0x92503d,ink,4);rect(490,242,8,1007,0xf9a061);
 box(319,347,384,664,5);edge(0xffdaa2,ink,5);
 box(303,1000,413,37,4);edge(0x7e4133,ink,4);rect(306,1002,405,9,0xffb861);
 box(439,317,143,39,6);edge(0xba6340,ink,4);rect(448,321,124,6,0xffc475);dot(511,332,9,ink);dot(510,330,6,0xffcd76);
 // foreground table with jar, brushes and paint pots
 rect(0,1192,720,95,0x4a2531);rect(0,1193,720,17,0xe9894c);
 for(int k=0;k<6;k++){save;move(602,1160);rot((k-2.5)*.144);rect(-4,-148,9,162,k%2?ink:0xfca849);rect(-5,-162,11,24,white);oval(0,-170,7,18,coats[(i+k)%10]);back;}
 box(544,1075,118,133,25);edge(0x286078,ink,4);box(538,1072,130,22,8);edge(0x44979e,ink,4);rect(554,1102,12,79,0x97e3dc);flower(607,1142,24,white,1);
 for(int j=0;j<3;j++){box(353+j*60,1152,59,64,10);edge(coats[(i+j)%10],ink,4);rect(357+j*60,1147,52,15,white);}
}
void artist(int i,double t,int d){
 int h=hair[(i*3+i/10)%10],hi=mix(h,0xffceac,.32),lo=mix(h,ink,.55),s=skins[(i*3+i/8)%5],sh=mix(s,0xb32e3f,.37),k=coats[i%10],kd=mix(k,ink,.44),light=mix(k,white,.42);
 double wind=13*sin(5*t+i),length=60+(i*7%5)*67;
 save;move(113,564);rot(.025*sin(6*t+i)+.04);move(-113,-564);
 // long hair and ponytail
 M(5,302);B(-47,410,44,533,-78,548+length);B(20,574+length,131+wind,478+length,147,392);L(131,263);closep;edge(lo,ink,5);
 if(i%3==1){oval(35,229,82,80,ink);oval(31,221,75,69,h);oval(25,196,57,26,hi);box(-6,255,112,28,9);fill(k);}
 if(i%3==2){M(130,274);B(-67,142,-105,530,20+wind,591);B(-5,390,142,457,130,274);edge(h,ink,4);}
 M(103,427);L(207,462);B(158,554,186,587,208,615);L(96,690);L(53,606);B(108,576,112,507,103,427);edge(s,ink,4);
 M(101,461);L(202,481);L(176,556);L(104,530);fill(sh);
 // cheek, chin and nose
 M(83,403);B(35,281,192,196,264,313);B(283,339,265,389,281,417);
 L(303,445);B(309,453,283,454,285,463);L(283,477);L(277,483);B(278,520,259,533,240,528);B(189,516,151,488,132,464);L(85,453);edge(s,ink,4);
 M(100,391);B(115,292,217,272,268,345);L(255,379);L(231,344);L(215,371);L(190,350);L(149,451);fill(sh);
 oval(210,449,30,13,0xe85b54,.26);for(int j=0;j<4;j++){M(192+10*j,455);L(197+10*j,445);line(0xca4852,1.6,.73);}
 // eye with animated blink
 double open=.03+.97*ease((t+.26)/.087);
 save;move(237,410);rot(.1);scale(1,open);
 M(-32,-16);B(-10,-29,18,-18,24,-4);B(20,15,3,24,-15,16);closep;fill(0xfffbec);
 oval(6,0,14,20,ink);oval(7,4,11,14,mix(k,0x473070,.4));oval(9,2,7,13,ink);dot(12,-8,5,0xffffff);dot(3,10,3,white);
 M(-40,-25);B(-15,-13,-2,-37,25,-4);B(4,-20,-24,-8,-40,-25);fill(ink);M(-21,-15);L(-33,-29);line(ink,3);back;
 if(open<.55){M(206,407);B(224,414,244,415,261,409);line(ink,4);}
 M(206,368);B(221,361,239,366,255,375);line(lo,4);
 M(284,470);B(271,475,264,476,253,469);line(0x762a42,3);M(268,482);L(275,482);line(white,2);
 oval(122,427,29,37,sh);oval(121,427,22,30,s);M(109,425);B(115,404,132,421,128,439);line(sh,4);
 // crown, fringe and side locks
 M(89,476);B(27,572,69+wind,587+length,-79,588+length);B(2,463,-102,366,14,251);
 B(91,168,262,199,289,300);B(300,337,296,357,306,377);B(255,353,253,320,227,304);
 B(229,355,197,391,174,403);B(186,374,182,349,185,332);
 B(166,395,122,419,170+wind,530);B(121,494,129,434,107,393);L(89,476);edge(h,ink,5);
 M(8,286);B(91,184,234,219,274,297);B(187,221,99,250,8,318);fill(hi);
 M(31,316);B(93,278,144,266,192,288);L(162,289);L(174,300);L(102,301);L(115,290);fill(hi);
 for(int j=0;j<4;j++){M(60+j*22,263);B(24+j*37,323,78+j*30,414,4+j*42+wind,510+length*(3-j)/4);line(lo,2,.75);}
 if(i%2){M(186,281);B(219,357,245,334,249,396);B(264,362,254,274,186,281);fill(h);}
 if(i%4==0){M(189,290);B(210,327,197,375,204,386);L(261,372);L(239,304);fill(h);}
 M(103,459);L(103,500);line(0xffce57,3);dot(103,503,8,white);
 if(i%5==1||i%7==3){
 M(125,399);L(198,399);line(ink,5);
 oval(234,406,38,36,0x9be9ff,.19);
 save;move(234,406);scale(1,.93);C(arc,0,0,38,0,6.284);line(ink,5);C(arc,0,0,35,3.2,5.9);line(0xffbd65,2);back;
 M(210,406);L(230,380);line(white,4,.79);M(274,402);L(281,402);line(ink,4);
 }
 if(i%5==2){
 save;move(121,246);rot(-.09);box(-16,-103,20,44,7);edge(kd,ink,3);
 M(-156,27);B(-258,-51,-24,-146,134,-51);B(221,2,158,42,146,42);B(38,-1,-47,16,-156,27);edge(k,ink,5);
 M(-152,16);B(-68,-7,93,-24,150,26);L(142,47);B(60,11,-76,26,-152,39);closep;edge(kd,ink,4);
 M(-124,-15);B(-40,-92,56,-64,72,-59);line(light,7);back;}
 if(i%5==3){
 M(42,326);B(66,225,178,179,226,244);B(184,215,97,244,73,335);closep;edge(k,ink,3);
 for(int r=0;r<5;r++)flower(62+18*r,312-40*sqrt(r),15,white,r);
 }
 if(i%5==4){
 M(157,237);B(234,239,270,292,276,354);L(250,345);L(244,308);L(239,350);L(211,351);L(208,319);L(199,353);L(160,359);B(177,307,154,280,157,237);fill(h);
 M(156,241);B(216,259,205,284,208,307);line(lo,2);
 M(155,288);L(245,276);L(234,288);L(253,290);L(167,303);fill(hi);}
 if(i%3!=2){flower(72,352,39,k,t*.3);flower(40,386,21,white,-t*.3);flower(103,329,17,0xffd260,.2);}
 else {M(81,326);B(1,222,-1,367,81,326);B(56,423,169,356,81,326);edge(k,ink,3);dot(81,326,14,light);}
 back;
 // layered dress
 M(-19,614);L(92,556);B(130,601,178,606,185,563);B(246,652,239,714,282,801);B(291,858,233,901,242,965);L(322,1300);L(-36,1300);closep;edge(k,ink,5);
 M(-18,630);L(80,570);B(139,653,184,672,215,617);L(243,690);L(169,853);L(113,1130);L(-35,1134);fill(kd);
 M(-8,594);L(83,545);B(131,582,186,628,199,690);B(113,635,72,633,-8,641);closep;edge(white,ink,4);
 M(-19,991);L(247,959);L(267,1043);L(-19,1071);fill(ink);
 M(-19,1004);L(247,974);L(250,990);L(-19,1021);fill(0xffbc5d);
 for(int j=0;j<7;j++)flower(20+j*43,1152+36*sin(j),16+j%3*8,light,j);
 // forearm and brush grip move as a linked pair
 double u=clamp(t/.54,0.,1.),wave=sin(6*M_PI*u-.45),lift=ease((t+.18)/.18),withdraw=ease((t-.54)/.148);
 double angle=-.74+.47*u+.07*wave;
 double x=481+71*wave-135*cos(angle),y=464+395*u+12*sin(12*M_PI*u)-135*sin(angle);
 double active=lift*(1-withdraw);
 x=232+(x-232)*active;y=808+(y-808)*active;angle=-1.3+(angle+1.3)*active;
 double dx=x-111,dy=y-732,dist=hypot(dx,dy),ex=111+dx*.5-dy/dist*sqrt(218*218-dist*dist*.25),ey=732+dy*.5+dx/dist*sqrt(218*218-dist*dist*.25);
 auto arm=[&](int col,double w){M(111,732);L(ex,ey);L(x,y);line(col,w);};
 arm(ink,74);arm(sh,65);M(ex+6,ey-7);L(x,y);line(s,53);
 save;move(111,732);rot(atan2(ey-732,ex-111)-1.570796);
 M(-88,-15);B(-87,-138,71,-137,85,-32);L(81,156);B(21,177,-45,170,-89,146);closep;edge(k,ink,5);
 M(-85,-44);B(-58,12,-80,45,-36,115);L(-74,110);L(49,148);L(-86,144);fill(kd);
 box(-91,130,177,42,12);edge(white,ink,4);flower(14,44,33,light,.3);flower(49,82,16,white,.3);back;
 save;move(x,y);rot(angle);
 oval(-4,9,43,36,ink);oval(-4,9,39,32,s);
 box(-104,-6,202,13,6);edge(0x5e292b,ink,3);rect(58,-6,39,12,0xffc657);rect(58,-4,37,3,white);
 M(96,-6);B(115,-14,119,-3,137,-4);B(127,5,110,11,96,6);closep;edge(k,ink,2);
 M(-36,2);B(-42,-13,-10,-36,1,-34);L(37,-18);B(56,-4,40,8,30,4);L(2,-7);L(-6,4);closep;edge(s,ink,3);
 for(int j=0;j<3;j++){box(6-j*9,5+j*10,37,15,7);edge(j==0?s:sh,ink,2.3);}
 M(-39,6);B(-26,11,-6,-12,9,-8);B(32,-4,9,20,-7,27);L(-30,32);edge(s,ink,3);oval(6,1,8,5,0xffb4ac);back;
}

extern "C" void cairo_surface_mark_dirty(P);
extern "C" void cairo_destroy(P);
P pencil[50]={};
const double still=-.26;
void sketch(int i){
 if(!pencil[i]){
 P old=c,out=pencil[i]=cairo_image_surface_create(1,720,1280);c=cairo_create(out);
 cairo_set_line_cap(c,1);cairo_set_line_join(c,1);
 world(i,still,1);rect(331,359,360,640,white);artist(i,still,1);
 cairo_surface_flush(out);auto p=cairo_image_surface_get_data(out);
 vector<int> grey(720*1280);
 for(int j=0;j<720*1280;j++)grey[j]=(3*p[4*j+2]+6*p[4*j+1]+p[4*j])/10;
 for(int j=0;j<720*1280;j++){
 int g=grey[j],r=0;
 if(j>1440&&j<720*1278)for(int k:{-1440,-720,-2,-1,1,2,720,1440})r=max(r,grey[j+k]-g);
 int v=min(175,r*9/10+(255-g)/6+int((j*13u%23)/5));
 p[j*4]=228-v*4/5;p[j*4+1]=244-v;p[j*4+2]=255-v;
 }
 cairo_surface_mark_dirty(out);cairo_destroy(c);c=old;
 }
 C(set_source_surface,pencil[i],0,0);C(paint);
}
void scene(int i,double t,int depth){
 save;C(rectangle,0,0,720,1280);C(clip);world(i,t,depth);
 save;move(331,359);scale(.5,.5);
 int j=(i+1)%50;
 if(t>0)scene(j,max(still,t-1),1);
 if(t<.54){
 save;C(rectangle,0,0,720,1280);C(clip);
 if(t>0){
 double u=t/.54;
 M(0,1281);for(int x=0;x<=720;x+=4){
 double y=210+790*u-236*pow(1-u,10)+417*pow(u,10);
 y+= (29*sin(x*.024)+13*sin(x*.078)+6*sin(x*.39)+57*cos(x*.009-6*M_PI*u))*min(1.,(1-u)*7);
 L(x,y);}
 L(720,1281);closep;C(clip);}
 sketch(j);back;
 }
 back;artist(i,t,depth);
 for(int j=0;j<18;j++){save;move(fmod(3000+j*314+41*i+86*t,740)-10,fmod(6000+j*177+19*i+140*t,1310)-15);rot(j+3*t);oval(0,0,4+j%5,2+j%3,j%3?white:0xffb8ae,.81);back;}
 if(t>.54&&t<.75){
 double q=(t-.54)/.21;
 for(int j=0;j<9;j++){double a=j*2.4,r=(68+92*q);save;move(484+r*cos(a),666+1.47*r*sin(a));rot(.3*q);double w=sin(q*M_PI)*(j%2?11:19);oval(0,0,w,2,white);oval(0,0,2,w,white);back;}
 }
 back;
}
#ifndef ATELIER_STUDIO
int main(int argc,char**argv){
 int width=atoi(argv[4]),height=width*16/9;
 P out=cairo_image_surface_create(1,width,height);c=cairo_create(out);cairo_set_line_cap(c,1);cairo_set_line_join(c,1);
 for(int f=atoi(argv[1]);f<atoi(argv[2]);f+=atoi(argv[3])){
 double t=f%48/48.,z=pow(2,ease((t-.54)/.46));
 save;scale(width/720.,width/720.);move(662*(1-z),718*(1-z));scale(z,z);
 scene((f/48)%50,t,0);back;
 cairo_surface_flush(out);fwrite(cairo_image_surface_get_data(out),1,width*height*4,stdout);
 }}
#endif
