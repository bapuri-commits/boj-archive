# 3527. Jungle Outpost

- 시간 제한: 1 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/3527)

## 문제

<div id="problem_description" class="problem-text">
				<p>There is a military base lost deep in the jungle. It is surrounded by n watchtowers with ultrasonic generators. In this problem watchtowers are represented by points on a plane.</p>

<p>Watchtowers generate ultrasonic field and protect all objects that are strictly inside the towers&rsquo; convex hull. There is no tower strictly inside the convex hull and no three towers are on a straight line.</p>

<p>The enemy can blow up some towers. If this happens, the protected area is reduced to a convex hull of the remaining towers.</p>

<p style="text-align: center;"><img alt="" src="/upload/images3/jungle.png" style="height:208px; width:616px" /></p>

<p>The base commander wants to build headquarters inside the protected area. In order to increase its security, he wants to maximize the number of towers that the enemy needs to blow up to make the headquarters unprotected.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the input file contains a single integer n (3 &le; n &le; 50 000) &mdash; the number of watchtowers. The next n lines of the input file contain the Cartesian coordinates of watchtowers, one pair of coordinates per line. Coordinates are integer and do not exceed 10<sup>6</sup> by absolute value. Towers are listed in the order of traversal of their convex hull in clockwise direction.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Write to the output file the number of watchtowers the enemy has to blow up to compromise headquarters protection if the headquarters are placed optimally.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3
0 0
50 50
60 10
```

### 예제 출력 1

```
1
```

### 예제 입력 2

```
5
0 0
0 10
10 20
20 10
25 0
```

### 예제 출력 2

```
2
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
