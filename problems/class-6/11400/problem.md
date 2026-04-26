# 11400. 단절선

- 시간 제한: 1 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/11400)

## 문제

<div id="problem_description" class="problem-text">
				<p>그래프가 주어졌을 때, 단절선을 모두 구해 출력하는 프로그램을 작성하시오.</p>

<p>단절선이란 그 간선을 제거했을 때, 그래프가 두 개 또는 그 이상으로 나누어지는 간선을 말한다. 즉, 제거했을 때&nbsp;그래프의 connected component의 개수가 증가하는 간선을 말한다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 두 정수 V(1&le;V&le;100,000), E(1&le;E&le;1,000,000)가 주어진다. 이는 그래프가 V개의 정점과 E개의 간선으로 이루어져 있다는 의미이다. 다음 E개의 줄에는 간선에 대한 정보를 나타내는 두 정수 A, B가 주어진다. 이는 A번 정점과 B번 정점이 연결되어 있다는 의미이며, 방향은 양방향이다.</p>

<p>그래프는 항상 연결되어 있으며, 같은 간선이 두 번 이상 들어오는 경우는 없다. 또, A와 B가 같은 경우도 없다.</p>

<p>그래프의 정점은 1부터 V까지 자연수이다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 단절선의 개수 K를 출력한다.</p>

<p>둘째 줄부터 K개 줄에는 단절선을 사전순으로 한 줄에 하나씩 출력한다. 간선은 &quot;A B&quot; 형식으로 출력해야 하고, A &lt; B를 만족해야 한다. 같은 간선은 한 번만 출력하면&nbsp;된다. 즉, &quot;A B&quot;를 출력한 경우에 &quot;B A&quot;는 출력할 필요가 없다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
7 8
1 4
4 5
5 1
1 6
6 7
2 7
7 3
2 3
```

### 예제 출력 1

```
2
1 6
6 7
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
