# 10830. 행렬 제곱

- 시간 제한: 1 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/10830)

## 문제

<div id="problem_description" class="problem-text">
				<p>크기가 N*N인 행렬 A가 주어진다. 이때, A의 B제곱을 구하는 프로그램을 작성하시오. 수가 매우 커질 수 있으니, A^B의 각 원소를 1,000으로 나눈 나머지를 출력한다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 행렬의 크기 N과 B가 주어진다. (2&nbsp;&le; N &le; &nbsp;5, 1 &le; B &le; 100,000,000,000)</p>

<p>둘째 줄부터 N개의 줄에 행렬의 각 원소가&nbsp;주어진다. 행렬의 각 원소는 1,000보다 작거나 같은&nbsp;자연수 또는 0이다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄부터 N개의 줄에 걸쳐 행렬 A를 B제곱한 결과를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
2 5
1 2
3 4
```

### 예제 출력 1

```
69 558
337 406
```

### 예제 입력 2

```
3 3
1 2 3
4 5 6
7 8 9
```

### 예제 출력 2

```
468 576 684
62 305 548
656 34 412
```

### 예제 입력 3

```
5 10
1 0 0 0 1
1 0 0 0 1
1 0 0 0 1
1 0 0 0 1
1 0 0 0 1
```

### 예제 출력 3

```
512 0 0 0 512
512 0 0 0 512
512 0 0 0 512
512 0 0 0 512
512 0 0 0 512
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
