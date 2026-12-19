#ifndef INC_6_TEST6_ADJM_H
#define INC_6_TEST6_ADJM_H

#include <iostream>
#include <cstring>
using namespace std;

#define MAXVEX 100//最大顶点数
typedef char VertexType;//假设顶点的数据类型为字符型
typedef int EdgeType;//假设边的权值类型为整型

typedef struct {//邻接矩阵存储结构
    VertexType vexs[MAXVEX];//顶点表
    EdgeType edges[MAXVEX][MAXVEX];//邻接矩阵
    int n,e;//顶点数和边数
} AdjMatrix;

void InitGraph(AdjMatrix &G) {//初始化邻接矩阵
    G.n=0;//初始顶点数为0
    G.e=0;//初始边数为0
    for (int i=0;i<MAXVEX;i++) {
        for (int j=0;j<MAXVEX;j++) {
            G.edges[i][j]=0;
        }
    }
}

void CreateGraph(AdjMatrix &G, VertexType vexs[], int n, int edges[][MAXVEX], int e) {//建立邻接矩阵
    G.n=n;//实际顶点数
    G.e=e;//实际边数
    for (int i=0; i<n; i++) {
        G.vexs[i] = vexs[i];
    }
    for (int i = 0; i < n; i++) {//双层循环赋值，把外部边矩阵的值，存入图的邻接矩阵中
        for (int j = 0; j < n; j++) {
            G.edges[i][j] = edges[i][j];
        }
    }
}

void PrintGraph(AdjMatrix &G) {//输出图的邻接矩阵
    printf("图的邻接矩阵：\n");
    printf("   ");//为了对齐格式
    for (int i = 0; i < G.n; i++) {
        printf("%c ", G.vexs[i]);
    }
    printf("\n");
    for (int i = 0; i < G.n; i++) {// 层循环打印邻接矩阵的每一行数据
        printf("%c: ", G.vexs[i]);
        for (int j = 0; j < G.n; j++) {
            printf("%d ", G.edges[i][j]);
        }
        printf("\n");
    }
}

void PrintVertexDegree(AdjMatrix &G) {//输出每个顶点的度
    printf("\n每个顶点的度：\n");
    for (int i = 0; i < G.n; i++) {
        int outDegree = 0;//出度：第i行的和
        for (int j = 0; j < G.n; j++) {
            outDegree += G.edges[i][j];
        }
        int inDegree = 0;//入度：第i列的和
        for (int j = 0; j < G.n; j++) {
            inDegree += G.edges[j][i];
        }
        printf("顶点 %c：出度=%d，入度=%d，总度数=%d\n",
               G.vexs[i], outDegree, inDegree, outDegree + inDegree);
    }
}

#endif //INC_6_TEST6_ADJM_H
