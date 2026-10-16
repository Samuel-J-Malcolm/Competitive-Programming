/**
 * Author: 
 * Description: 
 */

const int BLOCK_SZ = 300;
struct Query{
	int l, r, idx;
	Query(int l, int r, int idx) : l(l), r(r), idx(idx) {}
	bool operator < (Query q) const {
		if(l / BLOCK_SZ != q.l / BLOCK_SZ) return l < q.l;
		return (l / BLOCK_SZ &1) ? ( r < q.r ) : (r > q.r );
	}
};

void add(int idx);
void remove(int idx);
int getAnswer();

vector<int> MO(vector<Query> &queries){
	vector<int> ans(queries.size());

	sort(queries.begin(), queries.end()); // to use hilbert curves, call sortQueries instead

	int L = 0, R = 0;
	add(0);

	for(auto [l, r, idx] : queries){
		while(l < L) add(--L);
		while(r > R) add(++R);
		while(l > L) remove(L++);
		while(r < R) remove(R--);
		
		ans[idx] = getAnswer();
	}

	return ans;
}
