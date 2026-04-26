# 2143. 두 배열의 합

- 시간 제한: 2 초
- 메모리 제한: 64 MB
- [백준에서 보기](https://www.acmicpc.net/problem/2143)

## 문제

<div id="problem_description" class="problem-text">
				<p>한 배열 A[1], A[2], &hellip;, A[n]에 대해서, 부 배열은 A[i], A[i+1], &hellip;, A[j-1], A[j] (단, 1 &le; i &le; j &le; n)을 말한다. 이러한 부 배열의 합은 A[i]+&hellip;+A[j]를 의미한다. 각 원소가 정수인 두 배열 A[1], &hellip;, A[n]과 B[1], &hellip;, B[m]이 주어졌을 때, A의 부 배열의 합에 B의 부 배열의 합을 더해서 T가 되는 모든 부 배열 쌍의 개수를 구하는 프로그램을 작성하시오.</p>

<p>예를 들어 A = {1, 3, 1, 2}, B = {1, 3, 2}, T=5인 경우, 부 배열 쌍의 개수는 다음의 7가지 경우가 있다.</p>

<pre>
T(=5) = A[1] + B[1] + B[2]
      = A[1] + A[2] + B[1]
      = A[2] + B[3]
      = A[2] + A[3] + B[1]
      = A[3] + B[1] + B[2]
      = A[3] + A[4] + B[3]
      = A[4] + B[2] </pre>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 T(-1,000,000,000 &le; T &le; 1,000,000,000)가 주어진다. 다음 줄에는 n(1 &le; n &le; 1,000)이 주어지고, 그 다음 줄에 n개의 정수로&nbsp;A[1], &hellip;, A[n]이 주어진다. 다음 줄에는 m(1 &le; m &le; 1,000)이 주어지고, 그 다음 줄에 m개의 정수로 B[1], &hellip;, B[m]이 주어진다. 각각의 배열 원소는 절댓값이 1,000,000을 넘지 않는 정수이다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 답을 출력한다. 가능한 경우가 한 가지도 없을 경우에는 0을 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
4
1 3 1 2
3
1 3 2
```

### 예제 출력 1

```
7
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
