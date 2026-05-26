#include <stdio.h>
#include <math.h>


void test01()
{
    int i,j,k;
    int num = 5;
    printf("\n");
    for (i = 1; i < num; i++)
    {
        for (j = 1; j < num; j++)
        {
            for (k = 1; k < num; k++)
            {
                if (j!=i && i!=k && j!=k)
                {
                    printf("%d,%d,%d\n",i, j, k);
                }
                
            }
            
        }
        
    }
}
/*
enum {
    double bonus1 = 100000,

}
*/

void test02()
{
    double i,num = 0;
    double bonus[] = {0,100000,200000,400000,600000,1000000};
    double bonus1[] = {0,10000,17500,27500,33500,39500};
    double mul[] = {0.1,0.075,0.05,0.03,0.015,0.01};
    printf("请输入利润：\n");
    scanf("%lf",&i);
    for (int j = 1; j < 6; j++)
    {
        if (i <= bonus[j])
        {
            num = bonus1[j-1]+(i-bonus[j-1])*mul[j-1];
            break;
        }
         if (j = 5 && i > bonus[5])
    {
        num = bonus1[5] + (i - bonus[5])*0.01;
        break;
    }
    }
    printf("利润为：%.2lf\n",num);
}

void test03()
{
    int i,j,x,n,m;
    for ( i = 2; i < 85; i++)
    {
        for ( j = 2; j < 85; j++)
        {
            if ( i*j == 168)
            {
               n = (j - i)/2;
               m = (i + j)/2;
               if (m*m - 268 == n*n - 100)
               {
                    x = n*n - 100;
                    break;
               }
            }
        }
    }
    printf("完全平方数值为：%d",x);
}

void test03_1()
{
    int  i, j, m, n, x;
    for (i = 1; i < 168 / 2 + 1; i++)
    {
        if (168 % i == 0)
        {
            j = 168 / i;
            if ( i > j && (i + j) % 2 == 0 && (i - j) % 2 == 0)
            {
                m = (i + j) / 2;
                n = (i - j) / 2;
                x = n * n - 100;
                printf ("%d + 100 = %d * %d\n", x, n, n);
                printf ("%d + 268 = %d * %d\n", x, m, m);
            }
        }
    }
}

void test04()
{
    int year,month,day,days = 0;
    printf("请输入xx年xx月xx日：");
    scanf("%d %d %d", &year, &month, &day);
    int months[]={31,28,31,30,31,30,31,31,30,31,30,31};
    if ((year % 4 == 0 && year%100 !=0)||year % 400 ==0){
        if (month > 2){
            for (int i = 0; i < month-1; i++){
            days =days + months[i];
            }
            days += day +1;
        }else{
            for (int i = 0; i < month-1; i++){
            days += months[i];
       }
        days += day;
    } 
    }else {
        for (int i = 0; i < month-1; i++){
            days += months[i];
       }
        days += day;
    }
    printf("这是今年的第%d天", days);
}

void test05()
{
    int x,y,z,i;
    printf("请输入三个数字：");
    scanf("%d %d %d", &x, &y,&z);
    for(int j = 0;j<3;j++){
    if(x>y){
        i = x;
        x = y;
        y = i;
    }else if(x>z){
        i = x;
        x = z;
        z = i;
    }else if(y>z){
        i = y;
        y = z;
        z = i;
    }}
    printf("排序后值为：%d %d %d", x, y, z);
}

void test06()
{
    int i = 1,j;
    for(i ;i < 10;i++){
        for(j = i; j < 10;j++){
            int d;
            d = j * i;
            printf("%d*%d = %d ", i, j, d);
        }
        printf("\n");
    }
}

void test07()
{
    int i,j;
    for(i=0;i<8;i++)
    {
        for(j=0;j<8;j++)
            if((i+j)%2==0)
                printf("%c%c",219,219);
            else printf("  ");
        printf("\n");
    }
}

void test08(){
    int i = 1,j = 1,k;
    int m = 40;
    for(int n = 3; n < m; n++){
        if(n < 3){
            printf("兔子数量为 1");
            break;
        }
        k = i + j;
        i = j;
        j = k;
    }
    printf("第 %d 个月兔子的总数是：%d",m,k);
}

void test0801()
{
    int i = 1, j = 1, k;
    int month = 40; // 直接给目标月赋值，避免歧义

    if (month == 1 || month == 2)
    {
        printf("第 %d 个月兔子的总数是：%d\n", month, 1);
        return;
    }

    // 从第3个月算到第month个月
    for (int n = 3; n <= month; n++)
    {
        k = i + j;
        i = j;
        j = k;
    }

    printf("第 %d 个月兔子的总数是：%d\n", month, j);
}
//水仙花数
void test13(){
    int i,j,k,x;
    for(i = 100; i < 1000; i++){
        j = i % 10;
        k = (i / 10)  % 10;
        x = (i / 100) % 10;

        int sum = x * x * x+ j * j * j +k * k * k;

        if (i == sum){
            printf("%d\n", i);
        }
    }
}
//将一个正整数分解质因数
void test14(){
    int n,i;
    printf("请输入整数：");
    scanf("%d", &n);
    printf("%d=", n);

    for(i = 2; i < n; i++){
        while(n%i==0){
            printf("%d", i);
            n/=i;
            if(n!=1) printf("*");
        }
    }
    printf("\n");
}

void test15(){
    int c;
    char g;
    printf("请输入分数：");
    scanf("%d",&c);
    g=(c>=90)?'A':((c>=60)?'B':'C');//表达式的功能是进行多选项判断先A后B再C
    printf("成绩等级：%c\n",g);
}

void test16(){
    int a,b,t,r,n;
    printf("请输入两个数字:\n");
    scanf("%d %d", &a, &b);
    if(a < b){
        t = b;
        b = a;
        a = t;
    }r = a%b;
    n = a*b;
    while(r!=0){
        a = b;
        b = r;
        r= a%b;
    }printf("这两个最大公约数是%d，最小公倍数是%d\n", b,n/b);
}

void test17(){
    int i,j,k,s=0;
    printf("请输入a和n两个数字：");
    scanf("%d %d",&i, &j);

    for (k = 0; k < j; k++)
    {
        s = i + pow(10,k);
    }
    printf("值为：%d",s);
}
int main()
{
    /* 
    
    */
    
    test17();
    return 0;
}