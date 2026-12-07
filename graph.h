#include <string>
using namespace std;

/*
指代最大顶点数100
*/
#define MAXV 100
const float INF = 1e9f;

typedef struct {
    string name;
} DataType;

struct MGraph {
    int n;//顶点数
    int m;//边数
    float edge[MAXV][MAXV];
    DataType vex[MAXV];

    MGraph()
    {
        n = 0;
        m = 0;
    }
};

struct Edge {
    int u, v;
    float w;

    Edge(int _u, int _v, float _w) :u(_u), v(_v), w(_w) {}

    bool operator<(const Edge& s) const {
        return w < s.w;
    }
};

void InitM(MGraph& M);
bool BuildM(const string& filename, MGraph& M);
void PrintM(MGraph& M);
void Kruskal(const MGraph& G);
