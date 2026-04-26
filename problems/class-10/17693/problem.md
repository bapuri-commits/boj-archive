# 17693. Port Facility

- 시간 제한: 4.5 초
- 메모리 제한: 1024 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17693)

## 문제

<div id="problem_description" class="problem-text">
				<p>Many containers are transported by ships to the JOI Port every day. They are transported to all over the country by trucks.</p>

<p>The JOI Port is very narrow. It has only two areas where we can put containers. In each area, we can put any number of containers vertically.</p>

<p>For safety reasons, when a container is transported by a ship, we have to put it on one of the areas. If some containers are already put there, we have to put it on the top of them. When we transport a container by a truck, we have to take a container from the top of the containers on one of the areas.</p>

<p>Today, N containers will be transported to the JOI Port. All of them will be transported by trucks.</p>

<p>Your task is to manage the facilities of the JOI Port. For each container, you know when it will come and when it will leave. Write a program which calculates the number of ways to put and take containers modulo 1 000 000 007.</p>

<p>Given the number of containers transported to the JOI Port and the time for each container to come and leave, write a program which calculates the number of ways to put and take containers satisfying the conditions modulo 1 000 000 007.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Read the following data from the standard input.</p>

<ul>
	<li>The first line of input contains an integer N, the number of containers transported to the JOI Port.</li>
	<li>The i-th line (1 &le; i &le; N) of the following N lines contains two space separated integers A<sub>i</sub>, B<sub>i</sub>. This means the i-th container will come to the JOI Port at time A<sub>i</sub>, and leave the JOI Port by a truck at time B<sub>i</sub>.</li>
</ul>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Write one line to the standard output. The output contains the number of ways to put and take containers satisfying the conditions modulo 1 000 000 007.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>1 &le; N &le; 1 000 000.</li>
	<li>1 &le; A<sub>i</sub> &le; 2N (1 &le; i &le; N).</li>
	<li>1 &le; B<sub>i</sub> &le; 2N (1 &le; i &le; N).</li>
	<li>A<sub>i</sub> &lt; B<sub>i</sub> (1 &le; i &le; N).</li>
	<li>The 2N integers A<sub>1</sub>, &middot; &middot; &middot; , A<sub>N</sub>, B<sub>1</sub>, &middot; &middot; &middot; , B<sub>N</sub> are different from each other.</li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
4
1 3
2 5
4 8
6 7
```

### 예제 출력 1

```
4
```

### 예제 입력 2

```
3
1 4
2 5
3 6
```

### 예제 출력 2

```
0
```

### 예제 입력 3

```
5
1 4
2 10
6 9
7 8
3 5
```

### 예제 출력 3

```
8
```

### 예제 입력 4

```
8
1 15
2 5
3 8
4 6
14 16
7 9
10 13
11 12
```

### 예제 출력 4

```
16
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
