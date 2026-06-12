#include <stdio.h>
#include <string.h>
 
 void bubble(int a[], int n)
 {
    int i, j, temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
 }

/**
 * @brief 选择排序函数 - 对整数数组进行升序排序
 * 
 * @param a[] 待排序的整数数组
 * @param n   数组元素个数
 * 
 * 算法思想：每次从未排序部分选出最小元素，放到已排序部分的末尾
 * 时间复杂度：O(n^2)，空间复杂度：O(1)
 */
void select(int a[], int n)
{
    int i, j, temp, k;  // i:外层循环变量, j:最小元素索引, temp:交换临时变量, k:内层循环变量
    
    // 外层循环：遍历前n-1个元素（最后一个元素自动就位）
    for(i = 0; i < n - 1; i++)
    {
        j = i;  // 假设当前位置i是最小值的位置
        
        // 内层循环：从i+1开始向后查找最小元素
        for(k = i + 1; k < n; k++)
        {
            if(a[k] < a[j])
            {
                j = k;  // 更新最小元素的索引
            }
        }
        
        // 如果找到了更小的元素，交换位置
        if(i != j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
}



void xuanze (int a[], int n)
{
    int i, j, k, temp;
    for(i=0;i<n-1;i++)
    {
        j=i;
        for(k=i+1;k<n;k++)
        {
            if(a[k]<a[j])
            {
                j=k;
            }
        }
        if(j!=i)
        {
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
}



int isPrime(int n)
{
    if(n<=1)
        return 0; // 0和1不是质数
    for(int i=2;i<n-1;i++)
    {
        if(n%i==0)
        {
            return 0; // 有因子
        }
    }
    return 1; // 没有因子，是质数
}



void deleteChar(char *s, char c)
{
    char *p=s; // p指向s的起始位置
    while(*p!='\0')
    {
        if(*p!=c)
        {
            *s=*p; // 将不等于c的字符复制到s的位置
            s++;
        }
        p++;
    }
    *s='\0'; // 添加字符串结束符
}

int countUpper(char *s)
{
    int num=0;
    char *p=s;
    while(*p!='\0')
    {
        if(*p>='A' && *p<='Z')
        {
            num++;
        }
        p++;
    }
    return num;
}

void reverse(char *s)
{
    char *p=s;
    int len=0;
    len=strlen(s);// 计算字符串长度
    char temp;
    for(int i=0;i<len/2;i++)// 交换前半部分和后半部分的字符
    {
        temp=s[i];// 保存当前字符
        s[i]=s[len-1-i];// 交换当前字符和对应位置的字符
        s[len-1-i]=temp;// 将保存的字符放到对应位置
    }
}


void strToLower(char *s)
{
    if(s<=NULL)
        return; // 输入字符串为空，直接返回
    else
    {
        while(*s!='\0')
        {
            if(*s>='A' && *s<='Z')
            {
                *s=*s+32;
            }
            s++;
        }
    }
}


int mystrlen(char *s)
{
    int len=0;
    while(*s!='\0')
    {
        s++;
        len++;
    }
    return len;
}

struct shuju 
{
    int shuzi;
    int daxie_zimu;
    int xiaoxie_zimu;
    int other;
};

void tongji (char *s, struct shuju *data)
{
    while(*s!='\0')
    {
        
        if(*s>='0' && *s<='9')
        {
            data->shuzi++;
        }
        else if(*s>='A' && *s<='Z')
        {
            data->daxie_zimu++;
        }
        else if(*s>='a' && *s<='z')
        {
            data->xiaoxie_zimu++;
        }
        else
        {
            data->other++;
        }
        s++;
    }
}

int main()
{
    int juzheng[4][4]={{0},{0},{0}};
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
            scanf("%d",&juzheng[i][j]);
        }
    }
    int sum=0;
    sum=juzheng[0][3]+juzheng[1][2]+juzheng[2][1]+juzheng[3][0];
    printf("%d",sum);
    return 0;
}   