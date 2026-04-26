# 16946. 벽 부수고 이동하기 4

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16946)

## 문제

<div id="problem_description" class="problem-text">
				<p>N&times;M의 행렬로 표현되는 맵이 있다. 맵에서 0은 이동할 수 있는 곳을 나타내고, 1은 이동할 수 없는 벽이 있는 곳을 나타낸다. 한 칸에서 다른 칸으로 이동하려면, 두 칸이 인접해야 한다. 두 칸이 변을 공유할 때, 인접하다고 한다.</p>

<p>각각의 벽에 대해서 다음을 구해보려고 한다.</p>

<ul>
	<li>벽을 부수고 이동할 수 있는 곳으로 변경한다.</li>
	<li>그 위치에서 이동할 수 있는 칸의 개수를 세어본다.</li>
</ul>

<p>한 칸에서 이동할 수 있는 칸은 상하좌우로 인접한 칸이다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 N(1 &le; N &le; 1,000), M(1 &le; M &le; 1,000)이 주어진다. 다음 N개의 줄에 M개의 숫자로 맵이 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>맵의 형태로 정답을 출력한다. 원래 빈 칸인 곳은 0을 출력하고, 벽인&nbsp;곳은 이동할 수 있는 칸의 개수를 10으로 나눈 나머지를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 3
101
010
101
```

### 예제 출력 1

```
303
050
303
```

### 예제 입력 2

```
4 5
11001
00111
01010
10101
```

### 예제 출력 2

```
46003
00732
06040
50403
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
