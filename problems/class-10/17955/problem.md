# 17955. Max or Min

- 시간 제한: 1 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17955)

## 문제

<div id="problem_description" class="problem-text">
				<p>Kevin has n integers a<sub>1</sub>, a<sub>2</sub>, . . . , a<sub>n</sub> arranged in a circle. That is, the numbers a<sub>i</sub> and a<sub>i+1</sub> (1 &le; i &lt; n) are neighbors. The numbers a<sub>1</sub> and a<sub>n</sub> are neighbors as well. Therefore, each number has exactly two neighbors.</p>

<p>In one minute, Kevin can set a<sub>i</sub> to the minimum among three numbers: a<sub>i</sub> and it&rsquo;s two neighbors. Alternatively, Kevin can set a<sub>i</sub> to the maximum among the same numbers. For example, if a<sub>i</sub> = 5 and a<sub>i</sub> has two neighbors 3 and 2, and Kevin performs the minimum operation, a<sub>i</sub> will be equal to 2. However, if he performs the maximum operation, a<sub>i</sub> will remain 5.</p>

<p>For each x from 1 to m, find the minimum number of minutes to make all numbers equal x, or determine that it is impossible to do so.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line contains two integers n and m (3 &le; n &le; 2 &middot; 10<sup>5</sup>, 1 &le; m &le; 2 &middot; 10<sup>5</sup>) &mdash; the number of integers in the circle, and the number of integers you need to find answers for.</p>

<p>The second line contains n integers a<sub>1</sub>, a<sub>2</sub>, . . . , a<sub>n</sub> (1 &le; a<sub>i</sub> &le; m) &mdash; the integers in the circle.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Print m integers. The i-th integer should be equal to the minimum number of minutes that are needed to make all numbers equal i or &minus;1 if it&rsquo;s impossible.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
7 5
2 5 1 1 2 3 2
```

### 예제 출력 1

```
5 5 7 -1 6
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>To make all numbers equal 2 Kevin needs at least 5 minutes. One of the possible sequence of operations:</p>

<ol>
	<li>Apply min operation to a<sub>6</sub>, it will be equal to 2.</li>
	<li>Apply max operation to a<sub>4</sub>, it will be equal to 2.</li>
	<li>Apply max operation to a<sub>3</sub>, it will be equal to 5.</li>
	<li>Apply min operation to a<sub>2</sub>, it will be equal to 2.</li>
	<li>Apply min operation to a<sub>3</sub>, it will be equal to 2.</li>
</ol>

				</div>
