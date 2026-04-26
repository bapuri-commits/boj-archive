# 17429. 국제 메시 기구

- 시간 제한: 3 초
- 메모리 제한: 1024 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17429)

## 문제

<div id="problem_description" class="problem-text">
				<p>야구선수인 <a href="https://www.acmicpc.net/user/messi">메시</a>는 국제 메시&nbsp;기구(IMO, International messi organization)의 금고 관리자이다. 트리를 사랑하는 메시는 금고를 금고 1이 루트인 트리 모양으로 연결해서 관리한다고 한다.</p>

<p>업무시간에 <a href="https://www.acmicpc.net/problem/1000">A+B</a>를&nbsp;풀고 있던 메시는 메일 하나를 받았는데, 그 메일에는 &#39;메시&nbsp;흑역사.jpg.exe&#39;라는 이름의 첨부파일이 하나 있었다. 안 그래도 어제 도난 사건으로 금고 N개가 다 털려 0원밖에 남지 않아 해고당할 위기에 처했는데 흑역사까지 드러날 위기에 처한 메시는 한 치의 고민도 없이 첨부파일을 열었다. 그러자 이상한 콘솔 창이 등장했다!</p>

<p>금★고의 요☆정 지♨니! 금고 속의 돈을 늘려드립니다! 명령어를 입력하세요. 명령어의 목록은 다음과 같습니다.</p>

<ul>
	<li>&quot;1 X V&quot; 금고 X의 서브트리에 있는 모든 금고에 V원을 더합니다. (1 &le; X &le; N, 1 &le; V&nbsp;&le; 10<sup>9</sup>)</li>
	<li>&quot;2 X Y V&quot; 금고 X부터 금고 Y까지의 경로에 있는 모든 금고에 V원을 더합니다. 단, 경로는 경계를 포함합니다. (1 &le; X, Y &le; N, 1&nbsp;&le; V&nbsp;&le; 10<sup>9</sup>)</li>
	<li>&quot;3 X V&quot; 금고 X의 서브트리에 있는 모든 금고의 돈을 V배 합니다. (1 &le; X &le; N, 0&nbsp;&le; V&nbsp;&le; 10<sup>9</sup>)</li>
	<li>&quot;4 X Y V&quot; 금고 X부터 금고 Y까지의 경로에 있는 모든 금고의 돈을 V배 합니다. 단, 경로는 경계를 포함합니다. (1 &le; X, Y &le; N, 0&nbsp;&le; V&nbsp;&le; 10<sup>9</sup>)</li>
	<li>&quot;5 X&quot; 금고 X의 서브트리에 있는 모든 금고의 돈을 합한 값을 출력합니다. (1 &le; X &le; N)</li>
	<li>&quot;6 X Y&quot; 금고 X부터 금고 Y까지의 경로에 있는 모든 금고의 돈을 합한 값을 출력합니다. 단, 경로는 경계를 포함합니다.&nbsp;(1 &le; X, Y &le; N)</li>
</ul>

<p>메시는 도난 사건을 없던 일로 만들 기회라고 생각하여 명령어를 입력했지만, 이 파일은 당연하게도 바이러스라서 메시가 3개월간 짜던 A+B의 코드를 다 날려버렸다. 화가 난 메시는&nbsp;위의 명령어를 실행하는 프로그램을 직접 만들기로 했다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 N, Q가 주어진다.&nbsp;(1 &le; N&nbsp;&le; 500,000, 1 &le; Q&nbsp;&le; 100,000)</p>

<p>다음 N-1줄 중 i번째 줄에는 S<sub>i</sub>, E<sub>i</sub>가 주어지며, 이는 금고 S<sub>i</sub>와 금고 E<sub>i</sub>가 연결되어 있다는 뜻이다. (1 &le; S<sub>i</sub>, E<sub>i</sub>&nbsp;&le; N)</p>

<p>금고가 연결된 모양은 올바른 트리 모양이다.</p>

<p>다음 Q줄에는 명령어들이 한 줄에 하나씩 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>출력 명령어가 주어질 때마다 값을 출력한다. 단, 메시의 컴퓨터는&nbsp;최신 트렌드인 4294967296비트 컴퓨터와는 다르게 32비트 컴퓨터이므로&nbsp;2<sup>32</sup>로 나눈 나머지를 대신 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5 10
2 4
4 3
5 4
2 1
3 1 82
6 3 5
2 2 5 45
2 3 2 70
6 3 5
5 3
4 2 1 47
1 1 95
6 3 2
4 5 1 38
```

### 예제 출력 1

```
0
230
70
5875
```

### 예제 입력 2

```
10 20
3 7
5 6
10 9
6 8
10 2
6 3
1 3
6 4
10 4
1 10 97
1 10 50
3 9 9
5 5
1 8 27
5 10
2 8 7 20
2 4 4 41
2 2 5 92
3 4 96
3 5 12
1 7 32
2 7 3 75
4 5 6 60
6 8 7
6 1 2
3 9 0
1 3 20
6 1 1
1 6 82
```

### 예제 출력 2

```
0
1617
6989
65471
0
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
