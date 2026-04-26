# 12858. Range GCD

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/12858)

## 문제

<div id="problem_description" class="problem-text">
				<p>N개의 자연수로 이루어진 수열이 있다. 이 수열의 연속한 일부분에 일정한 값을 더하는 연산과 연속한 일부분의 최대공약수를 구하는 연산을 수행하자.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 원소의 개수를 나타내는 하나의 자연수 N이 주어진다. (1 &le; N &le; 100,000)</p>

<p>둘째 줄에 수열의 각 원소를 나타내는 N개의 자연수가 주어진다. i번째로 등장한 자연수는 수열의 i번째 원소이며 1 이상 10억 이하의 값을 가진다.</p>

<p>셋째 줄에 연산의 총 횟수를 나타내는 하나의 자연수 Q가 주어진다. (1 &le; Q &le; 100,000)</p>

<p>넷째 줄부터 Q개의 줄에 걸쳐 각 연산에 대한 정보가 주어진다. 각 줄에는 T, A, B 3개의 정수가 주어진다.</p>

<ul>
	<li>T가 0이 아니라면, 수열의 A번째 원소부터 B번째 원소까지에 T라는 수를 더하는 연산이다.</li>
	<li>T가 0이라면, 수열의 A번째 원소부터 B번째 원소까지의 최대공약수를 출력해야 한다.</li>
	<li>T는 0 이상 10억 이하의 값을 가진다. A와 B는 1 이상 N 이하이며, B는 A보다 크거나 같다.</li>
</ul>

<p>T가 0인 연산은 하나 이상 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>T가 0인 연산이 주어질 때마다 순서대로 각 줄에 해당 연산에서 요구하는 답을 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4
6 3 38 49
5
0 1 3
9 2 2
0 1 2
6 3 3
0 3 4
```

### 예제 출력 1

```
1
6
1
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
