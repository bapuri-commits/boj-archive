# 2887. 행성 터널

- 시간 제한: 1 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/2887)

## 문제

<div id="problem_description" class="problem-text">
				<p>
	때는 2040년, 이민혁은 우주에 자신만의 왕국을 만들었다. 왕국은 N개의 행성으로 이루어져 있다. 민혁이는 이 행성을 효율적으로 지배하기 위해서 행성을 연결하는 터널을 만들려고 한다.</p>

<p>
	행성은 3차원 좌표위의 한 점으로 생각하면 된다. 두 행성 A(x<sub>A</sub>, y<sub>A</sub>, z<sub>A</sub>)와 B(x<sub>B</sub>, y<sub>B</sub>, z<sub>B</sub>)를 터널로 연결할 때 드는 비용은 min(|x<sub>A</sub>-x<sub>B</sub>|, |y<sub>A</sub>-y<sub>B</sub>|, |z<sub>A</sub>-z<sub>B</sub>|)이다.</p>

<p>
	민혁이는 터널을 총 N-1개 건설해서 모든 행성이 서로 연결되게 하려고 한다. 이때, 모든 행성을 터널로 연결하는데 필요한 최소 비용을 구하는 프로그램을 작성하시오.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>
	첫째 줄에 행성의 개수 N이 주어진다. (1 &le; N &le; 100,000) 다음 N개 줄에는 각 행성의 x, y, z좌표가 주어진다. 좌표는 -10<sup>9</sup>보다 크거나 같고, 10<sup>9</sup>보다 작거나 같은 정수이다. 한 위치에 행성이 두 개 이상 있는 경우는 없다.&nbsp;</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>
	첫째 줄에 모든 행성을 터널로 연결하는데 필요한 최소 비용을 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
11 -15 -15
14 -5 -15
-1 -1 -5
10 -4 -1
19 -4 19
```

### 예제 출력 1

```
4
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
