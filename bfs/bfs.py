from collections import deque

def bfs(graph,goal,start) :
    queue=deque([(start,[start])])
    visited=set()

    while queue :
       node,path=queue.popleft()
       if node==goal :
          return path
       if node not in visited:
          visited.add(node)
          for neighbor in graph[node] :
             queue.append((neighbor,path+[neighbor]))
    return None

graph ={
   'A':['B','C'],

}
print("path" ,bfs(graph,'A','B'))
           
  