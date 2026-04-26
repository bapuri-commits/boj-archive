# 17613. 점프

- 시간 제한: 1 초 (추가 시간 없음)
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17613)

## 문제

<div id="problem_description" class="problem-text">
				<p>개구리가 수직선 위의 0에서 출발해서 <strong>오른쪽(x좌표가 증가하는 방향)</strong>으로 점프들을 수행한 후 어떤 수 x &gt; 0에 도착하려 한다. 이 때, 점프 간격은 1로부터 시작해서 항상 직전 점프한 간격의 2배로 증가해야 한다.</p>

<p>만일 점프간격을 2배씩 계속 증가시켜 마지막 점프에서 목표 수 x를&nbsp;지나칠 것 같으면, 필요한 경우 언제든지 점프 간격을 다시 처음 상태인 간격 1로 되돌아 갈 수 있다. 이것을 재시작이라고 부른다. 예를 들어, 아래 &lt;그림 1&gt;과 같이 x = 19에&nbsp;도달하기 위해서 2번의 재시작을 수행해서 (1+2+4+8)+(1+2)+(1)= 19 와 같이 7번의 점프로 도착할 수 있다.</p>

<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/3f9657af-49d0-4f1c-854c-8ade60ee6c2e/-/crop/958x133/20,31/-/preview/" style="width: 475px; height: 66px;" /></p>

<p style="text-align: center;">&lt;그림 1&gt;</p>

<p>개구리가 0에서 출발해서 어떤 양의 정수 N에 도달하기 위한 점프 횟수의 최솟값을 J(N)으로 나타내고 N의 점프넘버라고 부를 것이다. 예를 들어, &lt;그림 1&gt;을 보면&nbsp;J(1) = 1, J(3) = 2, J(7) = 3, J(15) = 4, J(16) = 5, J(18) = 6, J(19) = 7과&nbsp;같음을 알 수 있다.</p>

<p>여러분은 어떤 특정 구간 [x, y]안의 수들의 점프넘버들 중 최댓값을 찾아서 출력한다. 즉, 아래 조건을 만족하는 w를 찾아서 출력한다.</p>

<p style="text-align: center;">w = max{J(i) | x &le; i &le; y}</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫 번째 줄에는 여러분에게 주어질 구간의 개수 T가 주어진다.(1 &le; T &le; 2,000) 이후 T개의 줄에 대해 답을 구해야 할 구간을 나타내는 두 정수 x, y가 공백을 사이에 두고 주어진다 (1 &le; x &le; y &le; 10<sup>9</sup>).</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>T개의 줄에 각각 하나의 정수를 출력한다. 각 줄에 출력되는 정수는 구간 [x, y]안의 수들의 점프넘버들 중 최댓값이다. 각 정수는 입력으로 주어지는 구간의 순서에 맞게 출력되어야 한다. 즉, 첫 번째 줄에 출력되는 정답은 첫 번째로 주어지는 구간에 대응되어야 한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3
1 4
7 7
12 16
```

### 예제 출력 1

```
3
3
7
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
