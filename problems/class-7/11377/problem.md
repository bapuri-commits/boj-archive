# 11377. 열혈강호 3

- 시간 제한: 3 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/11377)

## 문제

<div id="problem_description" class="problem-text">
				<p>강호네 회사에는 직원이 N명이 있고, 해야할 일이 M개가 있다. 직원은 1번부터 N번까지 번호가 매겨져 있고, 일은 1번부터 M번까지 번호가 매겨져 있다.</p>

<p>각 직원은 자신이 할 수 있는 일들 중 한 개의 일만 담당할 수 있고, 각각의 일을 담당하는 사람은 1명이어야 한다. 단, N명 중에서 K명은 일을 최대 2개 담당할 수 있다.</p>

<p>각각의 직원이 할 수 있는 일의 목록이 주어졌을 때, M개의 일 중에서 최대 몇 개를 할 수 있는지 구하는 프로그램을 작성하시오.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 직원의 수 N과 일의 개수 M, 일을 2개할 수 있는 직원의 수 K가 주어진다. (1 &le; N, M &le; 1,000, 1 &le; K &le; N)</p>

<p>둘째 줄부터 N개의 줄의 i번째 줄에는 i번 직원이 할 수 있는 일의 개수와 할 수 있는 일의 번호가 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 강호네 회사에서 할 수 있는 일의 개수를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5 5 1
3 1 2 3
3 1 2 3
1 5
1 5
1 5
```

### 예제 출력 1

```
4
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>1번 사람이 일을 2개하면, 1번 사람은 1, 2, 2번 사람은 3, 3번 사람이 5를 할 수 있다.</p>

				</div>
