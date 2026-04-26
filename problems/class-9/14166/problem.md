# 14166. Robotic Cow Herd

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/14166)

## 문제

<div id="problem_description" class="problem-text">
				<p>Bessie is hoping to fool Farmer John by building a herd of K realistic robotic cows (1&le;K&le;100,000).</p>

<p>It turns out that building a robotic cow is somewhat complicated. There are N (1&le;N&le;100,000) individual locations on the robot into which microcontrollers must be connected (so a single microcontroller must be connected at each location). For each of these locations, Bessie can select from a number of different models of microcontroller, each varying in cost.</p>

<p>For the herd of robotic cows to look convincing to Farmer John, no two robots should behave identically. Therefore, no two robots should have exactly the same set of microcontrollers. For any pair of robots, there should be at least one location at which the two robots use a different microcontroller model. It is guaranteed that there will always be enough different microcontroller models to satisfy this constraint.</p>

<p>Bessie wants to make her robotic herd as cheaply as possible. Help her determine the minimum possible cost to do this!</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of input contains N and K separated by a space.</p>

<p>The following N lines contain a description of the different microcontroller models available for each location. The ith such line starts with M<sub>i</sub> (1&le;M<sub>i</sub>&le;10), giving the number of models available for location i. This is followed by M<sub>i</sub> space separated integers P<sub>i,j</sub> giving the costs of these different models (1&le;P<sub>i,j</sub>&le;100,000,000).</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Output a single line, giving the minimum cost to construct K robots.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 10
4 1 5 3 10
3 2 3 3
5 1 3 4 6 6
```

### 예제 출력 1

```
61
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
