# 13323. BOJ 수열 1

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13323)

## 문제

<div id="problem_description" class="problem-text">
				<p>수열 A<sub>1</sub>, A<sub>2</sub> .. A<sub>N</sub> 이 주어진다.</p>

<p>B<sub>1</sub> &lt; B<sub>2</sub> &lt; ... &lt; B<sub>N</sub> 을 만족하면서, |B<sub>1</sub> - A<sub>1</sub>| + |B<sub>2</sub> - A<sub>2</sub>| ... |B<sub>N</sub> - A<sub>N</sub>| 을 최소화하는 수열 B가 존재할 때, 당신은 그러한 값의 가능한 최솟값을 출력해야 한다.</p>

<p>수열 A와 B는 정수로만 이루어진 수열이고, 수열 B의 원소는 32비트 정수형 범위 안에 들어있어야 한다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫 번째 줄에 N이 주어진다. (N &le; 1,000,000) 두 번째 줄에 수열 A의 원소가 순서대로 주어진다. (0 &le; A<sub>i</sub> &le; 2 &times;&nbsp;10<sup>9</sup>)&nbsp;</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>가능한 |B<sub>1</sub> - A<sub>1</sub>| + |B<sub>2</sub> - A<sub>2</sub>| ... |B<sub>N</sub> - A<sub>N</sub>| 값의 최소를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
7
9 4 8 20 14 15 18
```

### 예제 출력 1

```
13
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>B = {6,7,8,13,14,15,18} 수열이 |B<sub>1</sub> - A<sub>1</sub>| + |B<sub>2</sub> - A<sub>2</sub>| ... |B<sub>N</sub> - A<sub>N</sub>| 값을 최소화한다. 최소화된 값은 13이다.&nbsp;</p>

				</div>
