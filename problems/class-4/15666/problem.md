# 15666. N과 M (12)

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/15666)

## 문제

<div id="problem_description" class="problem-text">
				<p>N개의 자연수와 자연수 M이 주어졌을 때, 아래 조건을 만족하는 길이가 M인 수열을 모두 구하는 프로그램을 작성하시오.</p>

<ul>
	<li>N개의 자연수 중에서 M개를 고른 수열</li>
	<li>같은 수를 여러 번 골라도 된다.</li>
	<li>고른 수열은 비내림차순이어야 한다.
	<ul>
		<li>길이가 K인 수열 A가 A<sub>1</sub>&nbsp;&le; A<sub>2</sub>&nbsp;&le; ... &le; A<sub>K-1</sub>&nbsp;&le; A<sub>K</sub>를 만족하면, 비내림차순이라고 한다.</li>
	</ul>
	</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 N과 M이 주어진다. (1 &le; M &le; N &le; 8)</p>

<p>둘째 줄에 N개의 수가 주어진다. 입력으로 주어지는 수는 10,000보다 작거나 같은 자연수이다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>한 줄에 하나씩 문제의 조건을 만족하는 수열을 출력한다. 중복되는 수열을 여러 번 출력하면 안되며, 각 수열은 공백으로 구분해서 출력해야 한다.</p>

<p>수열은 사전 순으로 증가하는 순서로 출력해야 한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 1
4 4 2
```

### 예제 출력 1

```
2
4
```

### 예제 입력 2

```
4 2
9 7 9 1
```

### 예제 출력 2

```
1 1
1 7
1 9
7 7
7 9
9 9
```

### 예제 입력 3

```
4 4
1 1 2 2
```

### 예제 출력 3

```
1 1 1 1
1 1 1 2
1 1 2 2
1 2 2 2
2 2 2 2
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
