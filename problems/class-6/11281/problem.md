# 11281. 2-SAT - 4

- 시간 제한: 1 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/11281)

## 문제

<div id="problem_description" class="problem-text">
				<p>2-SAT은 N개의 불리언 변수 \(x_1, x_2, ..., x_n\)가 있을 때, 2-CNF 식을 true로 만들기위해 \(x_i\)를 어떤 값으로 정해야하는지를 구하는 문제이다.</p>

<p>2-CNF식은 \( \left( x \lor y \right) \land \left( \lnot y \lor z \right)&nbsp;\land \left( x \lor \lnot z \right) \land&nbsp;\left( z \lor y \right)&nbsp;\) 와 같은 형태이다. 여기서 괄호로 묶인 식을 절(clause)라고 하는데, 절은 2개의 변수를 \(\lor\)한 것으로 이루어져 있다. \(\lor\)는 OR, \(\land\)는 AND, \(\lnot\)은 NOT을 나타낸다.</p>

<p>변수의 개수 N과 절의 개수 M, 그리고 식 \(f\)가 주어졌을 때, 식 \(f\)를 true로 만들 수 있는지 없는지를 구하는 프로그램을 작성하시오.</p>

<p>예를 들어, N = 3, M = 4이고,&nbsp;\(f =&nbsp;&nbsp;\left( \lnot x_1&nbsp;\lor x_2&nbsp;\right) \land \left( \lnot x_2&nbsp;\lor x_3&nbsp;\right)&nbsp;\land \left( x_1&nbsp;\lor x_3&nbsp;\right) \land&nbsp;\left( x_3&nbsp;\lor x_2&nbsp;\right) \) 인 경우에 \(x_1\)을&nbsp;false, \(x_2\)을 false, \(x_3\)를 true로 정하면 식 \(f\)를 true로 만들 수 있다. 하지만, N = 1, M = 2이고, \(f = \left( x_1&nbsp;\lor x_1&nbsp;\right) \land \left( \lnot x_1&nbsp;\lor \lnot x_1&nbsp;\right) \)인 경우에는 \(x_1\)에 어떤 값을 넣어도 식 f를 true로 만들 수 없다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 변수의 개수 N (1 &le; N &le; 10,000)과 절의 개수 M (1 &le; M &le; 100,000)이 주어진다. 둘째 줄부터 M개의 줄에는 절이&nbsp;주어진다. 절은 두 정수 i와 j (1 &le; |i|, |j| &le; N)로 이루어져 있으며, i와 j가 양수인 경우에는 각각 \(x_i\), \(x_j\)를 나타내고, 음수인 경우에는 \(\lnot x_{-i}\), \(\lnot x_{-j}\)를 나타낸다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 식 \(f\)를 true로 만들 수 있으면 1을, 없으면 0을 출력한다.</p>

<p>\(f\)를 true로 만들 수 있는 경우에는 둘째 줄에&nbsp;식 \(f\)를 true로 만드는 \(x_i\)의 값을 \(x_1\)부터 순서대로 출력한다.&nbsp;true는 1, false는 0으로 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 4
-1 2
-2 3
1 3
3 2
```

### 예제 출력 1

```
1
0 0 1
```

### 예제 입력 2

```
1 2
1 1
-1 -1
```

### 예제 출력 2

```
0
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
