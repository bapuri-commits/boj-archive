# 15521. Revenge of the Broken Door

- 시간 제한: 10 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/15521)

## 문제

<div id="problem_description" class="problem-text">
				<p>The JAG Kingdom consists of <em>N</em> cities and <em>M</em> bidirectional roads. The <em>i</em>-th road (<em>u<sub>i</sub></em>, <em>v<sub>i</sub></em>, <em>c<sub>i</sub></em>) connects the city <em>u<sub>i</sub></em> and the city <em>v<sub>i</sub></em> with the length <em>c<sub>i</sub></em>. One day, you, a citizen of the JAG Kingdom, decided to go to the city <em>T</em> from the city <em>S</em>. However, you know that one of the roads in the JAG Kingdom is currently under construction and you cannot pass the road. You don&#39;t know which road it is. You can know whether a road is under construction only when you are in either city connected by the road.</p>

<p>Your task is to minimize the total length of the route in the worst case. You don&#39;t need to decide a route in advance of departure and you can choose where to go next at any time. If you cannot reach the city <em>T</em> in the worst case, output &#39;-1&#39;.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The input consists of a single test case formatted as follows.</p>

<pre>
N M S T
u<sub>1</sub> v<sub>1</sub> c<sub>1</sub>
.
.
.
u<sub>M</sub> v<sub>M</sub> c<sub>M</sub></pre>

<p>The first line contains four integers <em>N</em>, <em>M</em>, <em>S</em>, and <em>T</em>, where <em>N</em> is the number of the cities (2 &le; <em>N</em> &le; 100,000), <em>M</em> is the number of the bidirectional roads (1 &le; <em>M</em> &le; 200,000), <em>S</em> is the city you start from (1 &le; <em>S</em> &le; <em>N</em>), and <em>T</em> is the city you want to reach to (1 &le; <em>T</em> &le; <em>N</em>, <em>S</em> &ne; <em>T</em>). The following <em>M</em> lines represent road information: the <em>i</em>-th line of the <em>M</em> lines consists of three integers <em>u<sub>i</sub></em>, <em>v<sub>i</sub></em>, <em>c<sub>i</sub></em>, which means the <em>i</em>-th road connects the cities <em>u<sub>i</sub></em> and <em>v<sub>i</sub></em> (1 &le; <em>u<sub>i</sub></em>, <em>v<sub>i</sub></em> &le; <em>N</em>, <em>u<sub>i</sub></em> &ne; <em>v<sub>i</sub></em>) with the length <em>c<sub>i</sub></em> (1 &le; <em>c<sub>i</sub></em> &le; 10<sup>9</sup>). You can assume that all the pairs of the cities are connected if no road is under construction. That is, there is at least one route from city <em>x</em> to city <em>y</em> with given roads, for all cities <em>x</em> and <em>y</em>. It is also guaranteed that there are no multiple-edges, i.e., {<em>u<sub>i</sub></em>, <em>v<sub>i</sub></em>}= &ne; {<em>u<sub>j</sub></em>, <em>v<sub>j</sub></em>} for all 1 &le; <em>i</em> &lt; <em>j</em> &le; <em>M</em>.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Output the minimum total length of the route in the worst case. If you cannot reach the city <em>T</em> in the worst case, output &#39;-1&#39;.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 3 1 3
1 2 1
2 3 5
1 3 3
```

### 예제 출력 1

```
6
```

### 예제 입력 2

```
4 4 1 4
1 2 1
2 4 1
1 3 1
3 4 1
```

### 예제 출력 2

```
4
```

### 예제 입력 3

```
5 4 4 1
1 2 3
2 3 4
3 4 5
4 5 6
```

### 예제 출력 3

```
-1
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
