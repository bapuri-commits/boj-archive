# 16783. Bulldozer

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16783)

## 문제

<div id="problem_description" class="problem-text">
				<p>JOI Kingdom is famous for producing gold. In JOI Kingdom, once in every year, they use a bulldozer to mine gold.</p>

<p>The land of JOI Kingdom is described as a plane with xy-coordinates. There are N spots in the land. The i-th spot (1 &le; i &le; N) is (X<sub>i</sub>, Y<sub>i</sub>). Each spot has either gold or rock, but not both.</p>

<p>If the spot i has gold, when we mine it once, we obtain gold of value V<sub>i</sub>. If the spot i has rock, when we mine it once, we obtain rock. The cost to discard it is C<sub>i</sub>.</p>

<p>We use a bulldozer for mining in the following way. First, we choose two parallel lines in the xy-plane. Then, we mine all gold and rock, once for each, in the area between two parallel lines (including gold or rock lying on them).</p>

<p>The profit of JOI Kingdom is the total value of gold in the area for mining minus the total cost to discard rock in the same area. We want to maximize the profit of JOI Kingdom.</p>

<p>Write a program which calculates the maximum profit of JOI Kingdom.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Read the following data from the standard input.</p>

<ul>
	<li>The first line of input contains an integer N, the number of spots where we can take gold or rock.</li>
	<li>The i-th line (1 &le; i &le; N) of the following N lines contains three space separated integers X<sub>i</sub>, Y<sub>i</sub>, W<sub>i</sub>.
	<ul>
		<li>If W<sub>i</sub> &ge; 1, the i-th spot (X<sub>i</sub>, Y<sub>i</sub>) has gold. When we mine it once, we obtain gold of value V<sub>i</sub> = W<sub>i</sub>.</li>
		<li>If W<sub>i</sub> &le; &minus;1, the i-th spot (X<sub>i</sub>, Y<sub>i</sub>) has rock. When we mine it once, we obtain rock, and the cost to discard it is C<sub>i</sub> = &minus;W<sub>i</sub>.</li>
		<li>W<sub>i</sub> &ne; 0 is satisfied.</li>
	</ul>
	</li>
</ul>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Write one line to the standard output. The output contains the maximum profit of JOI Kingdom.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<p>All input data satisfy the following conditions.</p>

<ul>
	<li>1 &le; N &le; 2 000.</li>
	<li>&minus;1 000 000 000 &le; X<sub>i</sub> &le; 1 000 000 000 (1 &le; i &le; N).</li>
	<li>&minus;1 000 000 000 &le; Y<sub>i</sub> &le; 1 000 000 000 (1 &le; i &le; N).</li>
	<li>1 &le; |W<sub>i</sub>| &le; 1 000 000 000.</li>
	<li>(X<sub>i</sub>, Y<sub>i</sub>) &ne; (X<sub>j</sub>, Y<sub>j</sub>) (1 &le; i &lt; j &le; N).</li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
5
-5 5 -2
2 5 10
1 4 -2
4 -5 4
-2 2 7
```

### 예제 출력 1

```
19
```

### 예제 입력 2

```
6
0 0 6
1 0 -2
2 0 8
0 1 -2
1 1 5
2 1 -2
```

### 예제 출력 2

```
15
```

### 예제 입력 3

```
5
0 0 2
4 0 2
3 2 -1
1 2 2
1 1 -1
```

### 예제 출력 3

```
5
```

### 예제 입력 4

```
2
0 0 -1
1 0 -1
```

### 예제 출력 4

```
0
```

### 예제 입력 5

```
15
10 3 30
5 10 -17
4 -5 14
0 -3 -9
-2 3 17
6 9 -19
-9 -6 -14
-2 -3 10
-3 -3 30
8 1 -28
9 -9 -5
7 -5 -24
-8 -10 5
-7 2 20
10 -3 -13
```

### 예제 출력 5

```
107
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
