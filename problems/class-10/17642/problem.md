# 17642. Dynamic Diameter

- 시간 제한: 5 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17642)

## 문제

<div id="problem_description" class="problem-text">
				<p>You are given a weighted undirected tree on n vertices and a list of q updates. Each update changes the weight of one edge. The task is to output the diameter of the tree after each update.</p>

<p>(The distance between two vertices is the sum of the weights on the unique simple path that connects them. The diameter is the largest of all those distances.)</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line contains three space-separated integers n, q and w (2 &le; n &le; 100, 000, 1 &le; q &le; 100, 000, 1 &le; w &le; 20, 000, 000, 000, 000) &ndash; the number of vertices in the tree, the number of updates and the limit on the weights of edges. The vertices are numbered 1 through n.</p>

<p>Next, n &minus; 1 lines describing the initial tree follow. The i-th of these lines contains three space-separated integers a<sub>i</sub>, b<sub>i</sub>, c<sub>i</sub> (1 &le; a<sub>i</sub>, b<sub>i</sub> &le; n, 0 &le; c<sub>i</sub> &lt; w) meaning that initially, there is an edge between vertices a<sub>i</sub> and b<sub>i</sub> with weight c<sub>i</sub>. It is guaranteed that these n &minus; 1 lines describe a tree.</p>

<p>Finally, q lines describing queries follow. The j-th of these lines contains two space-separated integers d<sub>j</sub>, e<sub>j</sub> (0 &le; d<sub>j</sub> &lt; n &minus; 1, 0 &le; e<sub>j</sub> &lt; w). These two integers are then transformed according to the following scheme:</p>

<ul>
	<li>d&#39;<sub>j</sub> = (d<sub>j</sub> + <em>last</em>) mod (n &minus; 1)</li>
	<li>e&#39;<sub>j</sub> = (e<sub>j</sub> + <em>last</em>) mod w</li>
</ul>

<p>where <em>last</em> is the result of the last query (initially <em>last</em> = 0). Tuple (d&#39;<sub>j</sub> , e&#39;<sub>j</sub>) represents a query which takes the d&#39;<sub>j</sub> + 1-th edge from the input and sets its weight to e&#39;<sub>j</sub>.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Output q lines. For each i, line i should contain the diameter of the tree after the i-th update.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4 3 2000
1 2 100
2 3 1000
2 4 1000
2 1030
1 1020
1 890
```

### 예제 출력 1

```
2030
2080
2050
```

### 예제 입력 2

```
10 10 10000
1 9 1241
5 6 1630
10 5 1630
2 6 853
10 1 511
5 3 760
8 3 1076
4 10 1483
7 10 40
8 2051
5 6294
5 4168
7 1861
0 5244
6 5156
3 3001
8 5267
5 3102
8 3623
```

### 예제 출력 2

```
6164
7812
8385
6737
6738
7205
6641
7062
6581
5155
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>The first sample is depicted in the figure below. The left-most picture shows the initial state of the graph. Each following picture depicts the situation after an update. The weight of the updated edge is painted green, and the diameter is red.</p>

<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/b7e7ffd9-8276-4a2e-b1bb-5b3f9b8f456e/-/preview/" style="width: 564px; height: 193px;" /></p>

<p>The first query changes the weight of the 3rd edge, i.e. {2, 4}, to 1030. The largest distance between any pair of vertices is 2030 &ndash; the distance between 3 and 4.</p>

<p>As the answer is 2030, the second query is</p>

<p style="text-align: center;">d&#39;<sub>2</sub> = (1 + 2030) mod 3 = 0</p>

<p style="text-align: center;">e&#39;<sub>2</sub> = (1020 + 2030) mod 2000 = 1050</p>

<p>Hence the weight of the edge {1, 2} is changed to 1050. This causes the pair {1, 4} to be the pair with the greatest distance, namely 2080.</p>

<p>The third query is decoded as</p>

<p style="text-align: center;">d&#39;<sub>3</sub> = (1 + 2080) mod 3 = 2</p>

<p style="text-align: center;">e&#39;<sub>3</sub> = (890 + 2080) mod 2000 = 970</p>

<p>As the weight of the edge {2, 4} decreases to 970, the most distant pair is suddenly {1, 3} with 2050.</p>

				</div>
