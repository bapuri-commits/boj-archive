# 16191. Utilitarianism

- 시간 제한: 5 초 (추가 시간 없음)
- 메모리 제한: 1024 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16191)

## 문제

<div id="problem_description" class="problem-text">
				<p>In RUN-land, there are $n$ cities numbered $1$ to $n$. Some pairs of cities are connected by a bidirectional road. It happens that there are $n-1$ roads in total and that for any two cities, there is a unique path from one to the other. Also, each road is assigned an integer called the <em>value</em>.</p>

<p>Today, to honor the $k$ co-founders of RUN-land, Alex, the king of RUN-land, has decided to choose $k$ different roads and give one road to each of the $k$ co-founders. To prevent unnecessary conflicts, there should be no city that is connected to more than one chosen roads.</p>

<p>In this process, Alex, the king of RUN-land, does not care about who gets what road. Instead, Alex, the king of RUN-land, is only interested in the sum of the values of the $k$ chosen roads. Your task is to choose the roads to maximize this sum.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line contains two integers $n$ and $k$ ($2\leq n\leq250,000$, $1\leq k\leq n-1$), which are the number of cities in RUN-land, and the number of roads to choose. Each of the next $n-1$ lines contains three integers $u,\ v,\ c$ ($1\leq u,\ v\leq n$, $-1,000,000\leq c\leq 1,000,000$), which means that the city $u$ and the city $v$ are directly connected with a bidirectional road with value $c$.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>If there is no way to choose $k$ roads to satisfy the conditions, print <code>Impossible</code>. Otherwise, print one integer, the maximum sum of the values of the $k$ chosen roads.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5 1
1 2 2
2 3 3
2 4 10
4 5 6
```

### 예제 출력 1

```
10
```

### 예제 입력 2

```
5 2
1 2 2
2 3 3
2 4 10
4 5 6
```

### 예제 출력 2

```
9
```

### 예제 입력 3

```
5 3
1 2 2
2 3 3
2 4 10
4 5 6
```

### 예제 출력 3

```
Impossible
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
