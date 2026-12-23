class Solution {
    public boolean isBipartite(int[][] graph) {
        int n = graph.length;
        int[] arr = new int[n];
        Arrays.fill(arr,-1);
        for(int i=0;i<n;i++){
            if(arr[i]!=-1)continue;

            arr[i] = 0;
            Queue<Integer> q = new ArrayDeque<>();
            q.add(i);
            while(!q.isEmpty()){
                int node = q.poll();
                for(int adj:graph[node]){
                    if(arr[adj]!=-1 && arr[adj]==arr[node]){
                        return false;
                    }
                    if(arr[adj]==-1){
                        arr[adj] = arr[node] ^ 1;
                        q.add(adj);
                    }
                }
            }
        }
        return true;
    }
}