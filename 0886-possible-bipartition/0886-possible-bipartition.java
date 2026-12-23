class Solution {
    public boolean possibleBipartition(int n, int[][] dislikes) {
        int[] vis = new int[n];
        List<Integer>[] adj = new ArrayList[n];

        for(int i=0;i<n;i++){
            adj[i] = new ArrayList<>();
        }

        for(int[] i:dislikes){
            adj[i[0]-1].add(i[1]-1);
            adj[i[1] - 1].add(i[0] - 1);
        }

        Arrays.fill(vis,-1);
        for(int i=0;i<n;i++){
            if(vis[i]!=-1)continue;

            Queue<Integer> q = new ArrayDeque<>();
            q.add(i);
            vis[i] = 0;

            while(!q.isEmpty()){
                int f = q.poll();
                // System.out.print(f + "-> ");
                for(int x:adj[f]){
                    if(vis[x]==-1){
                        vis[x] = vis[f]^1;
                        q.add(x);
                    }
                    // System.out.print(x+" ");
                    if(vis[x]!=-1 && vis[x]==vis[f])return false;
                }
                // System.out.println();
            }
        }
        return true;
    }
}