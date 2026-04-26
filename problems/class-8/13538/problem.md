# 13538. XOR 쿼리

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13538)

## 문제

<div id="problem_description" class="problem-text">
				<p>비어있는 배열 A가 주어졌을 때, 다음과 같은 5가지 쿼리를 수행하는 프로그램을 작성하시오. 배열의 인덱스는 1부터 시작한다.</p>

<ul>
	<li><code>1 x</code>: 배열 A의 끝에 x를 추가한다.</li>
	<li><code>2 L R x</code>: A의 L번째 수부터 R번째 수까지 중에서 x와 xor한 값이 가장 큰 y를 찾아 출력한다.</li>
	<li><code>3 k</code>: 배열 A의 마지막 k개를 제거한다.</li>
	<li><code>4 L R x</code>: A의 L번째 수부터 R번째 수까지 중에서 x보다 작거나 같은 원소의 개수를 출력한다.</li>
	<li><code>5 L R k</code>: A의 L번째 수부터 R번째 수까지 중에서 k번째로 작은 수를 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 쿼리의 개수 M (1 &le; M &le; 500,000)이 주어진다.</p>

<p>둘째 줄부터 M개의 줄에는 쿼리가 한 줄에 하나씩 주어진다. (1 &le; x &le; 500,000, 1 &le; L &le; R &le; N)</p>

<p>3번 쿼리의 경우 1 &le; k &le; N, 5번 쿼리의 경우: k &le; R-L+1</p>

<p>N은 쿼리를 실행하기 전 배열 A의 크기이다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>2,4,5번 쿼리의 정답을 한 줄에 하나씩 순서대로 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
10
1 8
5 1 1 1
1 2
2 2 2 7
2 2 2 7
1 1
4 2 2 2
2 1 2 3
4 1 3 5
1 6
```

### 예제 출력 1

```
8
2
2
1
8
2
```

### 예제 입력 2

```
16
1 1
1 2
2 1 1 1
2 2 2 1
2 1 2 3
4 1 1 1
4 2 2 1
4 1 2 3
5 1 1 1
5 2 2 1
5 1 2 2
3 1
3 1
1 1
1 2
3 2
```

### 예제 출력 2

```
1
2
1
1
0
2
1
2
2
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
