#include <vector>
#include <algorithm>
#include<iostream>
#include"graph.h"




void Kruskal(const MGraph& G) {
    int vset[MAXV];
    vector<Edge> E;
    for (int i = 0; i < G.n; i++) {
        for (int j = i + 1; j < G.n; j++) {
            if (G.edge[i][j] != 0 && G.edge[i][j] != INF) {
                E.push_back(Edge(i, j, G.edge[i][j]));
            }
        }
    }
    sort(E.begin(), E.end());

    for (int i = 0; i < G.n; i++) {
        vset[i] = i;
    }

    int k = 1;//生成边数
    int j = 0;
    while (k < G.n) {
        int u1 = E[j].u;
        int v1 = E[j].v;
        int sn1 = vset[u1];
        int sn2 = vset[v1];
        if(sn1!=sn2){
            cout <<"边：" <<G.vex[u1].name << " - " << G.vex[v1].name << " 权为：" << G.edge[u1][v1]<< endl;
            k++;
            for (int i = 0; i < G.n; i++) {
                if (vset[i] == sn2) {
                    vset[i] = sn1;
                }
            }
        }
        j++;
    }
}
