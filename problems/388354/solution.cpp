#include "388354/solution.h"

#include <iostream>

using namespace std;

namespace ns388354
{
    struct stNode
    {
        int nodeNumber = 0;
        vector<int> nextNodes;
    };

    bool isExistNumber(int node, vector<int> nodes)
    {
        for (size_t i = 0; i < nodes.size(); i++)
        {
            if (nodes[i] == node)
            {
                return true;
            }
        }

        return false;
    }

    // return node idx
    int isExistNode(int node, vector<stNode> nodes)
    {
        for (size_t i = 0; i < nodes.size(); i++)
        {
            if (nodes[i].nodeNumber == node)
            {
                return i;
            }
        }

        return -1;
    }

    vector<int> solution(vector<int> nodes, vector<vector<int>> edges)
    {
        vector<stNode> vecStNodes;

        for (auto node : nodes)
        {
            for (int idx = 0; idx < edges.size(); idx++)
            {
                int idxNode = isExistNode(node, vecStNodes);
                if (idxNode < 0)
                {
                    stNode nd;
                    nd.nodeNumber = node;
                    vecStNodes.push_back(nd);
                }

                if (!isExistNumber(node, edges[idx]))
                {
                    continue;
                }

                for (int idx2 = 0; idx2 < edges[idx].size(); idx2++)
                {
                    const int edge = edges[idx][idx2];
                    if (node == edge)
                    {
                        continue;
                    }

                    int idxNode = isExistNode(edge, vecStNodes);
                    if (idx < 0)
                    {
                        stNode nd;
                        nd.nodeNumber = edge;
                        nd.nextNodes.push_back(node);
                        vecStNodes.push_back(nd);
                    }
                    else
                    {
                        if (!isExistNumber(node, vecStNodes[idx].nextNodes))
                        {
                            vecStNodes[idx].nextNodes.push_back(node);
                        }
                    }
                }
            }
        }

        for (auto stNd : vecStNodes) {
            std::cout << "Node Number: " << stNd.nodeNumber << std::endl;
            for (auto nNd : stNd.nextNodes) {
                std::cout << "Next Node: " << nNd << std::endl;
            }
        }

        vector<int> answer;
        return answer;
    }
}
