# 14960. Strongly Matchable

- 시간 제한: 3 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/14960)

## 문제

<div id="problem_description" class="problem-text">
				<p>Let <em>G</em> be a simple undirected graph with <em>n</em> vertices, whose vertex and edge sets are denoted by <em>V</em>(<em>G</em>) and <em>E</em>(<em>G</em>), respectively. Two edges of <em>G</em> are said to be <em>adjacent</em> if they share a common vertex. Similarly, two vertices of <em>G</em> are said to be <em>adjacent</em> if they share a common edge, in which case the common edge joins the two vertices; an edge and a vertex on that edge are called <em>incident</em>. A subset <em>M</em> of <em>E</em>(<em>G</em>) is called a <em>matching</em> of <em>G</em> if no two edges in <em>M</em> are adjacent; <em>M</em> is called a <em>perfect</em> <em>matching</em> if every vertex of <em>G</em> is incident to exactly one edge of <em>M</em>. So, a matching <em>M</em> of <em>G</em> is perfect if and only if |<em>M</em>| = <em>n</em>/2.</p>

<p>The existence of a perfect matching in <em>G</em> can be decided in polynomial time, thanks to a polynomial-time algorithm for finding a maximum matching, a matching that contains the maximum number of edges. Besides, there are two more interesting problems on the existence of a perfect matching in G:</p>

<ul>
	<li>Given a partition of <em>V</em>(<em>G</em>) into <em>S</em> and <em>T</em> with |<em>S</em>| = |<em>T</em>| = <em>n</em>/2, does <em>G</em> has a perfect matching in which every edge joins a vertex in <em>S</em> and a vertex in <em>T</em>?</li>
	<li>For every partition of <em>V</em>(<em>G</em>) into <em>S</em> and <em>T</em> with |<em>S</em>| = |<em>T</em>| = <em>n</em>/2, does <em>G</em> has a perfect matching in which every edge joins a vertex in <em>S</em> and a vertex in <em>T</em>?</li>
</ul>

<p>From the well-known Hall&rsquo;s marriage theorem, we can derive a condition that characterizes the existence of a required perfect matching for the first question as follows: Let <em>G</em>&prime; be the spanning subgraph of <em>G</em> with the edges joining vertices both in <em>S</em> or both in <em>T</em> being deleted, i.e., <em>V</em>(<em>G</em>&prime;) = <em>V</em>(<em>G</em>) and <em>E</em>(<em>G</em>&prime;) = {(<em>u</em>,<em>v</em>) &isin; <em>E</em>(<em>G</em>) | either <em>u</em> &isin; <em>S</em> and <em>v</em> &isin; <em>T</em> or <em>v</em> &isin; <em>S</em> and <em>u</em> &isin; <em>T</em>. Then, <em>G</em> has a required perfect matching between <em>S</em> and <em>T</em> if and only if <em>G</em>&prime; has a perfect matching. Moreover, the Hall&rsquo;s theorem leads to that <em>G</em>&prime; has a perfect matching if and only if &nbsp;|<em>N</em>(<em>X</em>)| &ge; |<em>X</em>| for every subset <em>X</em> of <em>S</em>, where <em>N</em>(<em>X</em>) denotes the neighborhood of <em>X</em>, i.e., the set of all vertices in <em>T</em> adjacent to some vertex of <em>X</em>. The question, of course, can be answered in polynomial time, also thanks to a maximum matching algorithm that runs in polynomial time.</p>

<p>Is there an efficient algorithm to answer the second question? A graph that admits a positive answer for the second question is called <em>strongly</em> <em>matchable</em>; that is, a graph <em>G</em> is <em>strongly</em> <em>matchable</em> if <em>G</em> has a perfect matching in which each edge joins two vertices, one in <em>S</em> and the other in <em>T</em>, for every partition of <em>V</em>(<em>G</em>) into <em>S</em> and <em>T</em> with |<em>S</em>| = |<em>T</em>| = <em>n</em>/2. For example, the graph shown in Figure J.1 (a) is strongly matchable because there is a perfect matching for each of the three partitions up to symmetry: <em>M</em> = {(1,4), (2,5), (3,6)} for <em>S</em> = {1,2,3} and <em>T</em> = {4,5,6}; <em>M</em> = {(1,3), (2,5), (4,6)} for <em>S</em> = {1,2,4} and <em>T</em> = {3,5,6}; <em>M</em> = {(1,3), (2,5), (6,4)} for <em>S</em> = {1,2,6} and <em>T</em> = {3,4,5}. However, the graph of (b) is not strongly matchable because there is no perfect matching between <em>S</em> = {1,2,4} and <em>T</em> = {3,5,6}. Your job is to write an efficient running program for deciding whether or not an input graph with an even number of vertices is strongly matchable.</p>

<table class="table" style="width:100%">
	<tbody>
		<tr>
			<td style="width: 50%; text-align: center;"><img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/14960/1.png" style="height:176px; width:275px" /></td>
			<td style="width: 50%; text-align: center;"><img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/14960/2.png" style="height:176px; width:275px" /></td>
		</tr>
		<tr>
			<td style="width: 50%; text-align: center;">(a)</td>
			<td style="width: 50%; text-align: center;">(b)</td>
		</tr>
	</tbody>
</table>

<p style="text-align: center;">Figure J.1: The graph shown in (a) is strongly matchable, but the graph of (b) is not.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Your program is to read from standard input. The first line contains two positive integers <em>n</em> and <em>m</em>, respectively, representing the numbers of vertices and edges of the input graph, where <em>n</em> is even, <em>n</em> &le; 100, and <em>m</em> &le; <em>n</em>(<em>n</em>-1)/2. It is followed by <em>m</em> lines, each contains two positive integers <em>u</em> and <em>v</em> representing an edge between the vertices <em>u</em> and <em>v</em> of the input graph. It is assumed that the vertices are indexed from 1 to <em>n</em>.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your program is to write to standard output. Print exactly one integer in a line. If the input graph is strongly matchable, the integer should be 1; otherwise, the integer should be -1.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
6 9
1 4
4 6
6 3
3 1
1 2
3 2
4 5
6 5
2 5
```

### 예제 출력 1

```
1
```

### 예제 입력 2

```
6 11
1 2
2 3
3 6
6 5
5 4
4 1
2 5
1 5
2 4
2 6
3 5
```

### 예제 출력 2

```
-1
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
