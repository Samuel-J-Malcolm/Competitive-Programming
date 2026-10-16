/**
 * Author: 
 * Description: takes an ordinary tree and builds a second tree, called the centroid tree 
 * where each node points to the centroid of the component that contained it.
 */

vi sizes(n, 0);
vi parC(n, -1);
vector<bool> dead(n, false);

int getSizes(int u, int v){
    sizes[u] = 1;
    for(auto x: adj[u]){
        if(x != v && !dead[x]) sizes[u] += getSizes(x, u);
    }
    return sizes[u];
}
 
int getCentroid(int u, int v, int tot){
    for(auto x: adj[u]){
        if(x != v && !dead[x] && sizes[x] > tot/2) {
            return getCentroid(x, u, tot);
        }
    }
    return u;
}
 
int buildCTree(int v){
 
    int sz2 = getSizes(v, -1);
    int centroid = getCentroid(v, -1, sz2);
 
    parC[centroid] = centroid;
    dead[centroid] = 1;
 
    for(auto x: adj[centroid]){
        if(!dead[x]){
            parC[buildCTree(x)] = centroid;
        }
    }
 
    return centroid;
}
