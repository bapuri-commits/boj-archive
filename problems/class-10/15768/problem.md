# 15768. Duathlon

- 시간 제한: 1 초
- 메모리 제한: 1024 MB
- [백준에서 보기](https://www.acmicpc.net/problem/15768)

## 문제

<div id="problem_description" class="problem-text">
				<p>The Byteburg&rsquo;s street network consists of <em>n</em> intersections linked by <em>m</em> two-way street segments. Recently, the Byteburg was chosen to host the upcoming duathlon championship. This competition consists of two legs: a running leg, followed by a cycling leg.</p>

<p>The route for the competition should be constructed in the following way. First, three distinct intersections <em>s</em>, <em>c</em>, and <em>f</em> should be chosen for start, change and finish stations. Then the route for the competition should be built. The route should start in <em>s</em>, go through <em>c</em> and end in <em>f</em>. For safety reasons, the route should visit each intersection at most once.</p>

<p>Before planning the route, the mayor wants to calculate the number of ways to choose intersections <em>s</em>, <em>c</em>, and <em>f</em> in such a way that it is possible to build the route for them. Help him to calculate this number.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line contains integers <em>n</em> and <em>m</em>: number of intersections, and number of roads. Next <em>m</em> lines contain descriptions of roads (1 &le; <em>n</em> &le; 10<sup>5</sup>, 1 &le; <em>m</em> &le; 2 &middot; 10<sup>5</sup>). Each road is described with pair of integers <em>v<sub>i</sub></em>, <em>u<sub>i</sub></em>, the indices of intersections connected by the road (1 &le; <em>v<sub>i</sub></em>, <em>u<sub>i</sub></em> &le; <em>n</em>, <em>v<sub>i</sub></em>&nbsp;&ne;&nbsp;<em>u<sub>i</sub></em>). For each pair of intersections there is at most one road connecting them.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Output the number of ways to choose intersections <em>s</em>, <em>c</em>, and <em>f</em> for start, change and finish stations, in such a way that it is possible to build the route for competition</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4 3
1 2
2 3
3 4
```

### 예제 출력 1

```
8
```

### 예제 입력 2

```
4 4
1 2
2 3
3 4
4 2
```

### 예제 출력 2

```
14
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>In the first example there are 8 ways to choose the triple (<em>s</em>, <em>c</em>, <em>f</em>): (1, 2, 3), (1, 2, 4), (1, 3, 4), (2, 3, 4), (3, 2, 1), (4, 2, 1), (4, 3, 1), (4, 3, 2).</p>

<p>In the second example there are 14 ways to choose the triple (<em>s</em>, <em>c</em>, <em>f</em>): (1, 2, 3), (1, 2, 4), (1, 3, 4), (1, 4, 3), (2, 3, 4), (2, 4, 3), (3, 2, 1), (3, 2, 4), (3, 4, 1), (3, 4, 2), (4, 2, 1), (4, 2, 3), (4, 3, 1), (4, 3, 2).</p>

				</div>
