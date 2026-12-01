#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define N 5
#define M 5

int dx[]={-1,-1,-1,0,0,1,1,1};
int dy[]={-1,0,1,-1,1,-1,0,1};

void open(char a[N][M],char b[N][M],int x,int y)//a为真实地图，b为显示面板
//a数组为记录雷的个数，在函数里只起做比较的作用
//b进行改变然后显示在地图上； 
{
//	system("cls");//每调用一次就清屏一次，出函数后再进行打印 
    if(x<0||x>=N||y<0||y>=M)
        return;
    if(b[x][y]!='O')
        return;
    if(a[x][y]=='*')
        return;

    int count=0;//统计周围地雷数量
    for(int k=0;k<8;k++)
    {
        int nx=x+dx[k];//x，y为输入坐标 nx，ny为周围8个方向 
        int ny=y+dy[k];
        if(nx>=0&&nx<N&&ny>=0&&ny<M)//保证在界限范围内 
        {
            if(a[nx][ny]=='*')
                count++;//记录周围雷的个数； 
        }
    }
    
    if(count>0)//周围有雷，写数字，不再递归
    {
        b[x][y]=count+'0';
        return;
    }
    else//周围0雷，标记空白，递归8个方向
    {
        b[x][y]=' ';
        for(int k=0;k<8;k++)
        {
            open(a,b,x+dx[k],y+dy[k]);//a为真实地图，b为显示面板 
        }
    }
}

int main()
{
    system("color 0F");
    srand(time(0));
    char a[N][M];   //真实地图：*是地雷
    char b[N][M];   //显示面板：O未翻开

    printf("请输入雷的个数且小于25个：");
    int n;
    scanf("%d",&n);

    //初始化地图
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<M;j++)
        {
            a[i][j]='O';
        }
    }
    //布雷
    int placed=0;
	for(int i=0;i<n;i++) 
    {
        int X=rand()%N;
        int Y=rand()%M;
        if(a[X][Y]!='*')
        {
            a[X][Y]='*';
        }
    }

    printf("====扫雷游戏====\n");
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<M;j++)
        {
        	b[i][j]='O';
            printf("%c ",b[i][j]);
        }
        printf("\n");
    }

    int x,y;
    while(1)
    {
        printf("\n请输入两个0~4的坐标：");
        scanf("%d%d",&x,&y);
        system("cls");

        //坐标非法
/*        if(x<0||x>=N||y<0||y>=M)
        {
            printf("坐标非法！重新输入\n");
            for(int i=0;i<N;i++)
            {
                for(int j=0;j<M;j++)
                {
                    printf("%c ",b[i][j]);
                }
                printf("\n");
            }
            continue;
        }
*/
        //已经翻开
        if(b[x][y]!='O')
        {
            printf("这个格子已经翻开过！\n");
            for(int i=0;i<N;i++)
            {
                for(int j=0;j<M;j++)
                {
                    printf("%c ",b[i][j]);
                }
                printf("\n");
            }
            continue;
        }
        //踩雷
        if(a[x][y]=='*')
        {
            printf("很遗憾，踩到地雷，游戏结束！\n");
/*            printf("地雷分布图：\n");
            for(int i=0;i<N;i++)
            {
                for(int j=0;j<M;j++)
                {
                    if(a[i][j]=='*')
                        printf("* ");
                    else
                    {
                        int cnt=0;
                        for(int k=0;k<8;k++)
                        {
                            int nx=i+dx[k];
                            int ny=j+dy[k];
                            if(nx>=0&&nx<N&&ny>=0&&ny<M&&a[nx][ny]=='*')
                                cnt++;
                        }
                        printf("%d ",cnt);
                    }
                }
                printf("\n");
            }
 */           break;
        }
        //调用递归翻开
        open(a,b,x,y);

        //打印盘面
        printf("----当前盘面----\n");
        for(int i=0;i<N;i++)
        {
            for(int j=0;j<M;j++)
            {
                printf("%c ",b[i][j]);
            }
            printf("\n");
        }

        //胜利判断
   // }
    	int cnt=0;
        for(int i=0;i<N;i++)
        {

            for(int j=0;j<M;j++)
            {
                if(b[i][j]=='O')
				cnt++;
            }
        }
        if(cnt==n)
        {
            printf("恭喜！游戏胜利！\n");
            break;
        }
    }
    return 0;
}

