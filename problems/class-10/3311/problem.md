# 3311. Traffic

- 시간 제한: 5 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/3311)

## 문제

<div id="problem_description" class="problem-text">
				<p>The center of Gdynia is located on an island in the middle of the Kacza river. Every morning thousands of cars drive through this island from the residential districts on the western bank of the river (using bridge connections to junctions on the western side of the island) to the industrial areas on the eastern bank (using bridge connections from junctions on the eastern side of the island).</p>

<p>The island resembles a rectangle, whose sides are parallel to the cardinal directions. Hence, we view it as an A &times; B rectangle in a Cartesian coordinate system, whose opposite corners are in points (0, 0) and (A, B).</p>

<p>On the island, there are n junctions numbered from 1 to n. The junction number i has coordinates (x<sub>i</sub>, y<sub>i</sub>). If a junction has coordinates of the form (0, y), it lies on the western side of the island. Similarly, junctions with the coordinates (A, y) lie on the eastern side. Junctions are connected by streets. Each street is a line segment connecting two junctions. Streets can be either unidirectional or bidirectional. No two streets may have a common point (except for, possibly, a common end in a junction). There are are no bridges or tunnels. You should not assume anything else about the shape of the road network. In particular, there can be streets going along the river bank or junctions with no incoming or outgoing streets.</p>

<p>Because of the growing traffic density, the city mayor has hired you to check whether the current road network on the island is sufficient. He asked you to write a program which determines how many junctions on the eastern side of the island are reachable from each junction on the western side.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the standard input contains four integers n, m, A and B (1 &le; n &le; 300 000, 0 &le; m &le; 900 000, 1 &le; A, B &le; 10<sup>9</sup>). They denote the number of junctions in the center of Gdynia, the number of streets and dimensions of the island, respectively.</p>

<p>In each of the following n lines there are two integers x<sub>i</sub>, y<sub>i</sub> (0 &le; x<sub>i</sub> &le; A, 0 &le; y<sub>i</sub> &le; B) describing the coordinates of the junction number i. No two junctions can have the same coordinates.</p>

<p>The next m lines describe the streets. Each street is represented in a single line by three integers c<sub>i</sub>, d<sub>i</sub>, k<sub>i</sub> (1 &le; c<sub>i</sub>, d<sub>i</sub> &le; n, c<sub>i</sub> &ne; d<sub>i</sub>, k<sub>i</sub> &isin; {1, 2}). Their meaning is that junctions c<sub>i</sub> and d<sub>i</sub> are connected with a street. If k<sub>i</sub> = 1, then this is a unidirectional street from c<sub>i</sub> to d<sub>i</sub>. Otherwise, the street can be driven in both directions. Each unordered pair {c<sub>i</sub>, d<sub>i</sub>} can appear in the input at most once.</p>

<p>You can assume that there is at least one junction on the western side of the island from which it is possible to reach some junction on the eastern side of the island.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your program should write to the standard output one line for each junction on the western side of the island. This line should contain the number of junctions on the eastern side that are reachable from that junction. The output should be ordered according to decreasing y-coordinates of the junctions.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
12 13 7 9
0 1
0 3
2 2
5 2
7 1
7 4
7 6
7 7
3 5
0 5
0 9
3 9
1 3 2
3 2 1
3 4 1
4 5 1
5 6 1
9 3 1
9 4 1
9 7 1
9 12 2
10 9 1
11 12 1
12 8 1
12 10 1
```

### 예제 출력 1

```
4
4
0
2
```

### 예제 입력 2

```
5 3 1 3
0 0
0 1
0 2
1 0
1 1
1 4 1
1 5 2
3 5 2
```

### 예제 출력 2

```
2
0
2
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p style="text-align:center"><img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/3311/1.png" style="height:352px; width:292px" /></p>

				</div>
