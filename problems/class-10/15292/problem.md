# 15292. Journey from Petersburg to Moscow

- 시간 제한: 3 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/15292)

## 문제

<div id="problem_description" class="problem-text">
				<p>To conduct The World Programming Cup 2112 a network of wonderful toll roads was build in European part of Russia. This network consists of m bidirectional roads that connect n cities. Each road connects exactly two distinct cities, no two roads connect the same pair of cities, and it is possible to travel from any city to any other city using only this road network. Moreover, to ease the process of charging, no two roads intersect outside of the cities.</p>

<p>Each road is assigned some individual positive cost. Normally, if a driver makes a trip using some of these toll roads, at the end of his journey he would be charged the total cost equal to the sum of individual costs of all roads he has used. To increase the popularity of car travels between two capitals, the operator company Radishchev Inc introduced a special offer: make a journey from Saint Petersburg to Moscow and pay for only k most expensive roads along your path.</p>

<p>Formally, let some path consists of l roads. Denote as c<sub>1</sub> the cost of the most expensive road along this path, as c<sub>2</sub> the second most expensive and so on. Thus, we have a sequence c<sub>1</sub> &ge; c<sub>2</sub> &ge; c<sub>3</sub> &ge; . . . &ge; c<sub>l</sub> of individual costs of all roads along the chosen path. If l &le; k, then the path is too short and the driver pays the sum of all individual costs as usual, i.e. &Sigma;<sup>l</sup><sub>i=1</sub>c<sub>i</sub>. If l &gt; k, then the driver only pays for k most expensive roads, that is &Sigma;<sup>k</sup><sub>i=1</sub>c<sub>i</sub>.</p>

<p>As the chief analyst of Radishchev Inc you were assigned a task to compute the cheapest possible journey from Saint Petersburg to Moscow.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the input contains three integers n, m and k (2 &le; n &le; 3000, 1 &le; m &le; 3000, 1 &le; k &lt; n) &mdash; the number of cities, the number of roads in the road network, and the maximum number of roads that one should pay for in a single journey.</p>

<p>Next m lines contain description of roads. Each road description contains three integers u<sub>i</sub>, v<sub>i</sub>, and w<sub>i</sub> (1 &le; u<sub>i</sub>, v<sub>i</sub> &le; n, u<sub>i</sub> &ne; v<sub>i</sub>, 1 &le; w<sub>i</sub> &le; 10<sup>9</sup>) &mdash; the i-th bidirectional road that connects cities u<sub>i</sub> and v<sub>i</sub> with the cost of w<sub>i</sub> for any direction. It is guaranteed that there is at most one road between each pair of cities and it is possible to get from any city to any other city using only these roads.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Print one integer equal to the minimum possible cost of travel from the city number 1 (Saint Petersburg) to the city number n (Moscow).</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
6 7 2
1 2 6
2 3 1
2 4 3
2 5 5
3 6 10
4 6 9
5 6 8
```

### 예제 출력 1

```
14
```

### 예제 입력 2

```
5 5 3
2 1 1
3 2 1
4 3 1
4 5 1
1 5 2
```

### 예제 출력 2

```
2
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>Example 1:&nbsp;<img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/15292/1.png" style="height:137px; width:333px" /></p>

<p>Example 2:&nbsp;<img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/15292/2.png" style="height:71px; width:335px" /></p>

				</div>
