# 16983. Coin Collecting

- 시간 제한: 1 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16983)

## 문제

<div id="problem_description" class="problem-text">
				<p>Mr. JOI has a huge desk in his collection room, and there are a number of rare coins on it. To clean up the desk, he is going to rearrange the coins.</p>

<p>The desk can be regarded as a 2 000 000 001 &times; 2 000 000 001 grid. The columns are numbered from &minus;1 000 000 000 through 1 000 000 000 from left to right, and the rows are numbered from &minus;1 000 000 000 through 1 000 000 000 from bottom to top. The cell with the column number x and the row number y is denoted by (x, y).</p>

<p>There are 2N coins. Currently, the i-th coin (1 &le; i &le; 2N) is placed at the cell (X<sub>i</sub>, Y<sub>i</sub>). Mr. JOI&rsquo;s goal is to place a coin on each cell (x, y) with 1 &le; x &le; N and 1 &le; y &le; 2. In order not to hurt the coins, the only operation he can perform is to choose a coin and move it to one of the neighboring cells (a cell neighbors another if and only if they share an edge). It is allowed that multiple coins are placed on a cell at some point. He wants to achieve the goal with as few operations as possible.</p>

<p>Write a program which, given the number of coins and the cells where the coins are currently placed, calculates the minimum number of operations needed to achieve the goal.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Read the following data from the standard input.</p>

<pre>
N
X<sub>1</sub> Y<sub>1</sub>
.
.
.
X<sub>2N</sub> Y<sub>2N</sub></pre>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Write one line to the standard output. The output should contain the minimum number of operations needed to achieve the goal.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>1 &le; N &le; 100 000.</li>
	<li>&minus;1 000 000 000 &le; X<sub>i</sub> &le; 1 000 000 000 (1 &le; i &le; 2N).</li>
	<li>&minus;1 000 000 000 &le; Y<sub>i</sub> &le; 1 000 000 000 (1 &le; i &le; 2N).</li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
3
0 0
0 4
4 0
2 1
2 5
-1 1
```

### 예제 출력 1

```
15
```

### 예제 입력 2

```
4
2 1
2 1
2 1
3 1
3 1
3 1
3 1
3 1
```

### 예제 출력 2

```
9
```

### 예제 입력 3

```
5
1000000000 1000000000
-1000000000 1000000000
-1000000000 -1000000000
1000000000 -1000000000
-1 -5
-2 2
2 8
4 7
-2 5
7 3
```

### 예제 출력 3

```
8000000029
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
