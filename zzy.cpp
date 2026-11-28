//123456

//456789

//123789

//fenzhi2 1

//fenzhi2 2

//fenzhi3 1 

//fenzhi3 2 

//fenzhi5 
 
 //分支 4 
 
 //stash  new 
  

  //worktree 

  //分支6 new 
  
  //分支66 
//github 
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<time.h>
int i = 0;
int j = 0;
time_t start;
int map[8][8];
int l;
int step = 0;
int beststep[3] = {11,12,19};
  
 
 //空地0  墙壁1#  箱子3$ 目的地4* 人5@  箱子+目的地7 O  人+目的地9 
int level[3][8][8] = //绘制地图 
{
{
	1,1,1,1,1,1,1,1,
	1,1,1,1,4,1,1,1,
	1,1,1,1,0,1,1,1,
	1,4,0,3,3,1,1,1,
	1,1,1,0,5,3,4,1,
	1,1,1,3,1,1,1,1,
	1,1,1,4,1,1,1,1,
	1,1,1,1,1,1,1,1
},
{
	1,1,1,1,1,1,1,1,
	1,1,1,1,1,1,1,1,
	1,1,0,0,4,0,1,1,
	1,1,0,3,5,0,1,1,
	1,1,4,1,3,0,1,1,
	1,1,0,0,0,0,1,1,
	1,1,1,1,1,1,1,1,
	1,1,1,1,1,1,1,1	
} ,
{
	1,1,1,1,1,1,1,1,
	1,1,1,1,1,1,1,1,
	1,1,0,0,0,1,1,1,
	1,1,0,3,5,1,1,1,
	1,1,0,3,1,1,1,1,
	1,1,4,0,1,1,1,1,
	1,1,4,0,1,1,1,1,
	1,1,1,1,1,1,1,1
}
};

void Choose(int l1)
{
	for(i = 0;i < 8;i++)
	{
		for(j = 0;j < 8;j++)
		{
			map[i][j] = level[l1][i][j];
		}
	}
	step = 0;
	start = time (NULL); 
};

 

void Show()//界面 
{
	 
	time_t now = time(NULL);
	int cost = now - start;
	printf("用时:%d秒\n", cost);
	printf("当前第%d关\n",l + 1);
	printf("最优步数为%d步，当前步数为%d步\n",beststep[l],step);
	printf("【WASD移动,R重新开始本关】\n");
	
	for(i = 0;i < 8;i++)
	{
		for(j = 0;j < 8;j++)
		{
			
			if(map[i][j] == 0)
			printf(" ");
			else if(map[i][j] == 1)
			printf("#");
			else if(map[i][j] == 3)
			printf("$");
			else if(map[i][j] == 4)
			printf("*");
			else if(map[i][j] == 5||map[i][j] == 9)
			printf("@");
			else if(map[i][j] == 7)
			printf("O");
			
		}
		printf("\n");
	}
		
};

void PlayGame()//游戏
{
	//找人
	
	for(i = 0;i < 8;i++)
	{
		for(j = 0;j < 8;j++)
		{
			if(map[i][j] == 5||map[i][j] == 9) 
			{
				break;
			}
		}
		if(map[i][j] == 5||map[i][j] == 9) 
		{
				break;
		}
	}
	char ch = ' ';//用户按键
	ch = getch();
	switch(ch)
	{
		case'w':
		case'W':
			if(map[i - 1][j] == 0||map[i - 1][j] == 4)//空地 
			{
				map[i][j] -= 5;
				map[i - 1][j] += 5; 
				step++; 
				
			}
			else if(map[i - 1][j] == 3||map[i - 1][j] == 7)
			{
				if(map[i - 2][j] == 0||map[i - 2][j] == 4)
				{
					map[i][j] -= 5;
					map[i - 1][j] += 2;
					map[i - 2][j] += 3;
					step++;
					
				}
			}
			break;
		case's':
		case'S':
			if(map[i + 1][j] == 0||map[i + 1][j] == 4)
			{
				map[i][j] -= 5;
				map[i + 1][j] += 5;  
				step++;
				
			}
			else if(map[i + 1][j] == 3||map[i + 1][j] == 7)
			{
				if(map[i + 2][j] == 0||map[i + 2][j] == 4)
				{
					map[i][j] -= 5;
					map[i + 1][j] += 2;
					map[i + 2][j] += 3;
					step++;
					
					
				}
			}
			break;
		case'a':
		case'A':
			if(map[i][j - 1] == 0||map[i][j - 1] == 4)
			{
				map[i][j] -= 5;
				map[i][j - 1] += 5; 
				step++;
				
			}
			else if(map[i][j - 1] == 3||map[i][j - 1] == 7)
			{
				if(map[i][j - 2] == 0||map[i][j - 2] == 4)
				{
					map[i][j] -= 5;
					map[i][j - 1] += 2;
					map[i][j - 2] += 3;
					step++;
					
					
				}
			}
			break;
		case'd':
		case'D':
			if(map[i][j + 1] == 0||map[i][j + 1] == 4)
			{
				map[i][j] -= 5;
				map[i][j + 1] += 5;  
				step++;
				
			}
			else if(map[i][j + 1] == 3||map[i][j + 1] == 7)
			{
				if(map[i][j + 2] == 0||map[i][j + 2] == 4)
				{
					map[i][j] -= 5;
					map[i][j + 1] += 2;
					map[i][j + 2] += 3;
					step++;
					
					
				}
			}
			break;
		case 'r':
		case 'R':
			Choose(l);
			break;	
		default:
			break;
	}
} 

int Win()
{
	for(i = 0;i < 8;i++)
	{
		for(j = 0;j < 8;j++)
		{
			if(map[i][j] == 3)
			return 0;
		}
		
	}
	return 1;
};


void Comment(int s,int bs)
{
	if(s == bs)
	printf("======完美！和最优步数一样======\n");
	
	else if(s <= bs * 1.2)
	printf("======很棒！十分接近最优解======\n");
	else if(s <= bs * 1.5)
	printf("====不错！还可以尝试优化路线====\n");
	else
	printf("=通关成功！多试几次找找更短路线=\n");
	
}; 


int main()
{	
	l = 0;
	int tl = 3;
	Choose(l);
	 
	while(1)
	{
		
		Show();
		PlayGame(); 
		
		//检测用户按键
		 
		//刷新 
		system("cls");
		
		if(Win() == 1)
		{
			Show();
			system("cls");
			time_t finally = time(NULL);
			int cost = finally - start;
			printf("================================\n");
			printf("==第%d关通关，用时:%d秒,步数%d===\n",l + 1,cost,step);
			Comment(step,beststep[l]);
			printf("================================\n");
			printf("按 R 重玩本关，按其他键进入下一关\n");
			char op = getch();
			if(op == 'r'||op == 'R')
			{
				system("cls");
				Choose(l);
				continue;
			}
			l++;
			if(l >= tl)
			{
				
				//printf("输入任意字符结束\n");
				//getch(); 
				system("cls");
				printf("====================\n"); 
				printf("===全部关卡通关！===\n");
				printf("======游戏结束======\n");
				printf("====================\n");
				printf("==按r即可重新开始===\n");
				printf("====================\n");
				char lp = getch();
				if(lp == 'r'||lp == 'R')
				{						
					l = 0;
					
				}
				
				else 
				break;
			}
			Choose(l);
			start = time(NULL);
			//printf("输入任意字符进入下一关\n");
			//getch();
			system("cls");
		}
		  
		 
	}
	
	return 0;
}












