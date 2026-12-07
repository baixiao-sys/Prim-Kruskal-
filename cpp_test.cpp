#include<iostream>
#include"graph.h"

int main() {
    MGraph M{};
    BuildM("test_example.txt", M);
    PrintM(M);
    cout << "²âÊÔKruskalÈçÏÂ£º"<<endl;
    Kruskal(M);
    return 0;
}