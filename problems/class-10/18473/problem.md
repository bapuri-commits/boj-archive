# 18473. Fast Spanning Tree

- 시간 제한: 5 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/18473)

## 문제

<div id="problem_description" class="problem-text">
				<p>Wang Xiuhan has an initially empty undirected graph on n vertices.</p>

<p>Each vertex has a weight, which is a non-negative integer.</p>

<p>Also, he has m tuples (a<sub>i</sub>, b<sub>i</sub>, s<sub>i</sub>), where 1 &le; a<sub>i</sub>, b<sub>i</sub> &le; n, a<sub>i</sub> &ne; b<sub>i</sub>, and s<sub>i</sub> is a non-negative integer.</p>

<p>After that, he starts the following process:</p>

<ul>
	<li>If there is no such i that a<sub>i</sub> and b<sub>i</sub> lie in different connected components of the graph and (total weight of vertices in the component of a<sub>i</sub>) + (total weight of vertices in the component of b<sub>i</sub>) &ge; s<sub>i</sub>, end the process.</li>
	<li>Otherwise, choose the smallest such i, add an edge between a<sub>i</sub> and b<sub>i</sub> to the graph, write this i in the notepad, and repeat the process (but now on the larger graph).</li>
</ul>

<p>After the process was completed, a misfortune happened... Someone stole his notepad! Can you help him restore all numbers efficiently?</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of input contains two integers n and m: the number of vertices in Xiuhan&rsquo;s graph and the number of tuples he has (1 &le; n, m &le; 300 000).</p>

<p>The second line contains n space-separated integers, w<sub>1</sub>, w<sub>2</sub>, . . . , w<sub>n</sub>: weights of the vertices (0 &le; w<sub>i</sub> &le; 10<sup>6</sup>).</p>

<p>The next m lines contain a description of Xiuhan&rsquo;s tuples. Each of these lines contains three integers a<sub>i</sub>, b<sub>i</sub>, s<sub>i</sub> (1 &le; a<sub>i</sub>, b<sub>i</sub> &le; n, a<sub>i</sub> &ne; b<sub>i</sub>, 0 &le; s<sub>i</sub> &le; 10<sup>6</sup>).</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>On the first line, print one integer: the number of integers Xiuhan wrote in the notepad.</p>

<p>On the next line, you should write all these integers in the order he wrote them.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5 5
1 4 3 4 0
4 5 5
3 1 1
2 5 2
4 3 1
4 1 4
```

### 예제 출력 1

```
4
2 3 1 4
```

### 예제 입력 2

```
3 5
3 2 2
1 2 6
1 2 6
1 2 3
1 2 6
2 3 6
```

### 예제 출력 2

```
2
3 5
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
