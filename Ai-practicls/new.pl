parent(kit,tom).
parent(tom,bob).
parent(kit,rosa).

cat(brad).
cat(whiskers).

ancestor(X,Y) :- parent(X,Y).
ancestor(X,Z) :- parent(X,Y), ancestor(Y,Z).

likes(X,fish) :- cat(X).

edge(a,b).
edge(a,c).
edge(b,d).
edge(b,e).
edge(c,f).
edge(c,g).
edge(d,h).
edge(d,i).
edge(e,j).
edge(e,k).
edge(f,l).
edge(f,m).
edge(g,n).
edge(g,o).

dfs(Start, Goal, Path) :-
    dfs_util(Start, Goal, [Start], RevPath),
    reverse(RevPath, Path).

dfs_util(Goal, Goal, Visited, Visited).

dfs_util(Current, Goal, Visited, Path) :-
    edge(Current, Next),
    \+ member(Next, Visited),
    dfs_util(Next, Goal, [Next|Visited], Path).
