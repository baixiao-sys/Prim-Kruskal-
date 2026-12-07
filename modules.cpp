#include <limits.h>
#include<iostream>
#include<fstream>

#include"graph.h"
using namespace std;

//构建邻接矩阵
/**
 * @brief 初始化邻接矩阵
 * @param M 邻接矩阵
 */
void InitM(MGraph &M) {
    int n = M.n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            M.edge[i][j] = INF;
        }
        M.edge[i][i] = 0;
    }
}

/**
 * @brief 构建邻接矩阵（无向网）
 * @param filename 文件名
 * @param M 邻接矩阵
 */
bool BuildM(const string& filename,MGraph &M) {

    ifstream fin(filename);
    if (!fin.is_open())
    {
        cout << "无法打开文件！" << endl;
        return false;
    }
    fin >> M.n;
    InitM(M);
    M.m = 0;
    for (int i = 0; i < M.n; i++)
    {
        fin >> M.vex[i].name;
    }
    
    int u, v;
    float w;
    while (fin >> u >> v >> w)
    {
        M.edge[u][v] = w;
        M.edge[v][u] = w;
        M.m++;
    }
    fin.close();
    return true;
}

/**
 * @brief 调试用输出
 */
void PrintM(MGraph& M) {
    int n = M.n;
    cout << "顶点数量：" << M.n <<endl
         << "边数量：" << M.m << endl;

    cout << "顶点列表：";
    for (int i = 0; i < M.n; ++i)
    {
        cout << M.vex[i].name << " ";
    }

    cout << "\n邻接矩阵：\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (M.edge[i][j] == INF)
                cout << "∞\t";
            else
                cout << M.edge[i][j] << "\t";
        }
        cout<<endl;
    }
}




