# 18855. Treatment Project

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/18855)

## 문제

<div id="problem_description" class="problem-text">
				<p>There are N houses in the JOI kingdom, numbered from 1 to N. The houses lie on a line in numerical order. A citizen lives in each house. The citizen living in the house x (1 &le; x &le; N) is denoted by the citizen x.</p>

<p>Recently, new virus appeared, and every citizen was infected with the virus. In order to deal with the problem, M treatment projects are proposed. The cost of the project i (1 &le; i &le; M) is C<sub>i</sub>. If the project i is performed, the following happens:</p>

<p>In the evening of the T<sub>i</sub>-th day, if the citizen x with L<sub>i</sub> &le; x &le; R<sub>i</sub> is infected with the virus, then the citizen x is treated.</p>

<p>The virus is transmitted through the neighboring citizens in the following way.</p>

<p>If the citizen x (1 &le; x &le; N) is infected with the virus in the morning of some day, then the citizen x &minus; 1 (if x &ge; 2) and the citizen x + 1 (if x &le; N &minus; 1) become infected with the virus at noon of the same day.</p>

<p>A citizen who was already treated can be infected with the virus again.</p>

<p>Since you are a minister of the JOI kingdom, you need to choose some of the projects so that the following condition is satisfied.</p>

<p><strong>Condition</strong>. After all the chosen projects are performed, no citizen is infected with the virus.</p>

<p>It is possible to perform more than one project on the same day.</p>

<p>Write a program which, given the number of houses and the information of the treatment projects, determines whether it is possible to satisfy the above condition, and calculates the minimum total cost if it is possible.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Read the following data from the standard input. All the values in the input are integers.</p>

<pre>
N M
T<sub>1</sub> L<sub>1</sub> R<sub>1</sub> C<sub>1</sub>
.
.
.
T<sub>M</sub> L<sub>M</sub> R<sub>M</sub> C<sub>M</sub></pre>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Write one line to the standard output. If the condition cannot be satisfied, output &minus;1. Otherwise, output the minimum total cost.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>1 &le; N &le; 1 000 000 000.</li>
	<li>1 &le; M &le; 100 000.</li>
	<li>1 &le; T<sub>i</sub> &le; 1 000 000 000 (1 &le; i &le; M).</li>
	<li>1 &le; L<sub>i</sub> &le; R<sub>i</sub> &le; N (1 &le; i &le; M).</li>
	<li>1 &le; C<sub>i</sub> &le; 1 000 000 000 (1 &le; i &le; M).</li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
10 5
2 5 10 3
1 1 6 5
5 2 8 3
7 6 10 4
4 1 3 1
```

### 예제 출력 1

```
7
```

### 예제 입력 2

```
10 5
2 6 10 3
1 1 5 5
5 2 7 3
8 6 10 4
4 1 3 1
```

### 예제 출력 2

```
-1
```

### 예제 입력 3

```
10 5
1 5 10 4
1 1 6 5
1 4 8 3
1 6 10 3
1 1 3 1
```

### 예제 출력 3

```
7
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
