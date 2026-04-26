# 16041. Double Clique

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16041)

## 문제

<div id="problem_description" class="problem-text">
				<p>You are given an undirected graph G with n nodes and m edges. The set of vertices is V and the set of edges is E.</p>

<p>Let the Complement of G be G&#39;. The Complement of a graph is a graph with all of the same nodes, but if there&rsquo;s no edge between nodes a and b in G, then there is an edge between a and b in G&#39;, and if there is an edge between a and b in G, then there is no edge between a and b in G&#39;.</p>

<p>A Clique is a subset of nodes that have an edge between every pair. A subset of nodes S is called a Double Clique if S forms a clique in G, and V &minus; S forms a clique in G&#39;. Note that an empty set of nodes is considered a clique.</p>

<p>Given a graph, count the number of double cliques in the graph modulo 10<sup>9</sup> + 7.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Each input will consist of a single test case. Note that your program may be run multiple times on different inputs. Each test case will begin with a line with two integers n and m (1 &le; n, m &le; 2 &times; 10<sup>5</sup>), where n is the number of nodes and m is the number of edges in the graph. The nodes are numbered 1..n. Each of the next m lines will contain two integers a and b (1 &le; a &lt; b &le; n), representing an edge between nodes a and b. The edges are guaranteed to be unique.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Output a single integer, which is the number of Double Cliques in the graph modulo 10<sup>9</sup> + 7.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 3
1 3
1 2
2 3
```

### 예제 출력 1

```
4
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
