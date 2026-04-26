# 11723. 집합

- 시간 제한: 1.5 초
- 메모리 제한: 4 MB (하단 참고)
- [백준에서 보기](https://www.acmicpc.net/problem/11723)

## 문제

<div id="problem_description" class="problem-text">
				<p>비어있는 공집합 S가 주어졌을 때, 아래 연산을 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>add x</code>: S에 x를 추가한다. (1 &le; x &le; 20) S에 x가 이미 있는 경우에는 연산을 무시한다.</li>
	<li><code>remove x</code>: S에서 x를 제거한다. (1 &le; x &le; 20) S에 x가 없는 경우에는 연산을 무시한다.</li>
	<li><code>check x</code>: S에 x가 있으면 1을, 없으면 0을 출력한다. (1 &le; x &le; 20)</li>
	<li><code>toggle x</code>: S에 x가 있으면 x를 제거하고, 없으면 x를 추가한다. (1 &le; x &le; 20)</li>
	<li><code>all</code>: S를 {1, 2, ..., 20} 으로 바꾼다.</li>
	<li><code>empty</code>: S를 공집합으로 바꾼다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수행해야 하는 연산의 수 M (1 &le; M &le; 3,000,000)이 주어진다.</p>

<p>둘째 줄부터 M개의 줄에 수행해야 하는 연산이 한 줄에 하나씩 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p><code>check</code> 연산이 주어질때마다, 결과를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
26
add 1
add 2
check 1
check 2
check 3
remove 2
check 1
check 2
toggle 3
check 1
check 2
check 3
check 4
all
check 10
check 20
toggle 10
remove 20
check 10
check 20
empty
check 1
toggle 1
check 1
toggle 1
check 1
```

### 예제 출력 1

```
1
1
0
1
0
1
0
1
0
1
1
0
0
0
1
0
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
