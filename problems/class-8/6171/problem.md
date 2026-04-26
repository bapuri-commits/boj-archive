# 6171. 땅따먹기

- 시간 제한: 1 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/6171)

## 문제

<div id="problem_description" class="problem-text">
				<p>농부 상헌이는 선재의 부동산에서 N개의 땅을 모두 사려고 한다. 땅은 W<sub>i</sub> * H<sub>i</sub> 크기의 직사각형으로 생각할 수 있다.</p>

<p>선재는 그동안 땅 하나의 가격을 W<sub>i</sub> * H<sub>i</sub>로 매겨서 팔았는데, 사실 요즘 선재는 장사가 잘 안 된다. 손님이 급한 선재는 다음과 같은 묶음 할인 행사를 통해서 땅을 팔고 있다.</p>

<ul>
	<li>여러 개의 땅을 살 때는, (해당 땅 중 W<sub>i</sub>의 최댓값) * (해당 땅 중 H<sub>i</sub>의 최댓값) 으로 가격을 매긴다.</li>
</ul>

<p>상헌이는 선재의 행사가 매우 좋다고 생각해서 땅을 살 준비를 하고 있었지만, 땅을 어떻게 묶어사는지에 따라 가격이 천차만별이라는 사실을 깨닫게 되었다! 상헌이가 최소 비용으로 땅을 묶어서 살 경우, 최소 비용은 얼마일까?</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫 번째 줄에 N이 주어진다. (1 &lt;= N &lt;= 50000)</p>

<p>이후 N개의 줄에 W<sub>i</sub>, H<sub>i</sub>가 주어진다. (1 &lt;= W<sub>i</sub>, H<sub>i</sub> &lt;= 1000000)</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>상헌이가 땅을 사는 최소 비용을 출력하라.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4
100 1
15 15
20 5
1 100
```

### 예제 출력 1

```
500
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>(1) / (4) / (2, 3) 으로 땅을 묶어 사보자. 상헌이는 100 * 1 + 20 * 15 + 1 * 100 = 500의 가격에 땅을 살 수 있다.</p>

				</div>
