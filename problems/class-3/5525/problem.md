# 5525. IOIOI

- 시간 제한: 1 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/5525)

## 문제

<div id="problem_description" class="problem-text">
				<p>N+1개의 <code>I</code>와 N개의 <code>O</code>로 이루어져 있으면, <code>I</code>와 <code>O</code>이 교대로 나오는 문자열을 P<sub>N</sub>이라고 한다.</p>

<ul>
	<li>P<sub>1</sub> <code>IOI</code></li>
	<li>P<sub>2</sub> <code>IOIOI</code></li>
	<li>P<sub>3</sub> <code>IOIOIOI</code></li>
	<li>P<sub>N</sub> <code>IOIOI...OI</code> (<code>O</code>가 N개)</li>
</ul>

<p><code>I</code>와 <code>O</code>로만 이루어진 문자열 S와 정수 N이 주어졌을 때, S안에 P<sub>N</sub>이 몇 군데 포함되어 있는지 구하는 프로그램을 작성하시오.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 N이 주어진다. 둘째 줄에는 S의 길이 M이 주어지며, 셋째 줄에 S가 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>S에 P<sub>N</sub>이 몇 군데 포함되어 있는지 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>1 &le; N &le; 1,000,000</li>
	<li>2N+1 &le; M &le; 1,000,000</li>
	<li>S는 <code>I</code>와 <code>O</code>로만 이루어져 있다.</li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
1
13
OOIOIOIOIIOII
```

### 예제 출력 1

```
4
```

### 예제 입력 2

```
2
13
OOIOIOIOIIOII
```

### 예제 출력 2

```
2
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
