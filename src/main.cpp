#include<iostream>
#include"raylib.h"
using namespace std;

Color Green=Color{38,185,154,255};
Color DarkGreen=Color{20,160,133,255};
Color LightGreen=Color{129,204,184,255};
Color Yellow=Color{243,231,91,255};

 



int player_score=0;
int cpu_score=0;


class Ball{
  public:
   
   int x,y;
   int speedx,speedy;
   int radius;
   
   void draw(){
DrawCircle(x,y,radius,Yellow);

   }
   void update(){
       x+=speedx;
       y+=speedy;
       
       if(y+radius>=540 || y-radius<=0){
           speedy*=-1;
       }
       
       if(x+radius>=960)
       {
           cpu_score++;
           resetball();
       }
       

           if(x+radius<=0)
           {
              player_score++; 
              resetball();
           }
   }   
      
   void resetball(){
       x=960/2;
       y=540/2;
       speedx*=-1;
       int speedchoices[2]={-1,1};
       speedy=7*speedchoices[GetRandomValue(0,1)];
       
   }
   
};

class Paddle{
    
     protected:
   
  void limitmovement(){
       if(y<0)
       {
           y=0;
       }
       if(y+height>540)
       {
           y=540-height;
       }
   }
   public:
   int x,y;
   int speedx,speedy;
   int radius;
   public:
   
   int width;
   int height;
   int speed;
   void draw(){
       DrawRectangle(x,y,width,height,WHITE);
   }
   
   void update(){
       if(IsKeyDown(KEY_UP))
           {
               y=y-speed;
           }
       if(IsKeyDown(KEY_DOWN)){
           y=y+speed; 
       }
       
       limitmovement();
   }
};

class cpupaddle : public Paddle{
    public:
    void update(int ball_y){
        if(y+height/2>ball_y){
            y=y-speed;
        }
        if(y+height/2<=ball_y){
            y=y+speed;
        }
        limitmovement();
    }
    
};




Paddle paddle;
Ball ball;
cpupaddle cpu;

int main()
{
cout<<"starting the game"<<endl;

ball.x=480;
ball.y=270;
ball.radius=20;
ball.speedx=7;
ball.speedy=7;


paddle.width=25;
paddle.height=120;
paddle.x=960-paddle.width-10;
paddle.y=540/2-paddle.height/2;
paddle.speed=6;

cpu.height=120;
cpu.width=25;
cpu.x=10;
cpu.y=540/2-cpu.height/2;
cpu.speed=6;

int winning_score=5;
bool game_over=false;



InitWindow(960,540,"pong game");
SetTargetFPS(60);

while(WindowShouldClose()==false)
{
    
    if(player_score>=winning_score || cpu_score>=winning_score)
    {
        game_over=true;
    }
    
    if(game_over && IsKeyPressed(KEY_SPACE))
    {
        player_score=0;
        cpu_score=0;
        ball.resetball();
        game_over=false;
    }
    
    if(!game_over){
    
    if (CheckCollisionCircleRec(Vector2{(float)ball.x, (float)ball.y}, (float)ball.radius, Rectangle{(float)paddle.x, (float)paddle.y, (float)paddle.width, (float)paddle.height}))
{
    ball.speedx *= -1;
}

if (CheckCollisionCircleRec(Vector2{(float)ball.x, (float)ball.y}, (float)ball.radius, Rectangle{(float)cpu.x, (float)cpu.y, (float)cpu.width, (float)cpu.height}))
{
    ball.speedx *= -1;
}
        ball.update();
         paddle.update();
         cpu.update(ball.y);
    }
    BeginDrawing();
    ClearBackground(DarkGreen);
    DrawRectangle(960/2,0,960/2,540,Green);
    DrawCircle(960/2,540/2,80,LightGreen);
    
    DrawLine(480,0,480,540,WHITE);
    
    ball.draw();
    paddle.draw();
    cpu.draw();
   
    
    DrawText(TextFormat("%i",cpu_score),225,20,80,WHITE);
    DrawText(TextFormat("%i",player_score),3*225,20,80,WHITE);
    
    if(game_over){
        if(player_score>=winning_score){
            DrawText("YOU WIN!",960 / 2 - 180, 540 / 2 - 40, 60, Yellow);
        }
        else {
                DrawText("CPU WINS!", 960 / 2 - 180, 540 / 2 - 40, 60, RED);
            }
            DrawText("Press SPACE to Restart", 960 / 2 - 170, 540 / 2 + 40, 30, WHITE);
    }
    
    
    EndDrawing();





}
CloseWindow(); 
return 0;
}