#include "test6_AdjM.h"

int main() {
    AdjMatrix G;
    VertexType vexs[]={'0', '1', '2', '3', '4', '5', '6'};//顶点集合
    int n=7;//顶点数
    int e=9;//边数
    int edges[MAXVEX][MAXVEX]={//邻接矩阵
        {0, 1, 1, 1, 0, 0, 0},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 1, 1, 0},
        {0, 0, 0, 0, 0, 1, 0},
        {0, 0, 0, 0, 0, 0, 1},
        {0, 0, 0, 0, 0, 0, 1},
        {0, 0, 0, 0, 0, 0, 0}
    };

    InitGraph(G);//初始化图
    printf("图的邻接矩阵操作验证\n");
    printf("1. 图初始化完成\n");

    CreateGraph(G, vexs, n, edges, e);//建立图
    printf("2. 图建立完成（顶点数=%d，边数=%d）\n", G.n, G.e);

    PrintGraph(G);//输出邻接矩阵

    PrintVertexDegree(G);//输出每个顶点的度

    return 0;
}