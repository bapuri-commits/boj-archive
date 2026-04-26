# 18123. 평행우주

- 시간 제한: 1 초
- 메모리 제한: 1024 MB
- [백준에서 보기](https://www.acmicpc.net/problem/18123)

## 문제

<div id="problem_description" class="problem-text">
				<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/0552deb0-f5fe-4ae9-96b0-73f4e6f8989f/-/preview/" style="height: 216px; width: 400px;" /></p>

<p>서강 프로그래밍 대회가 열리고 있는 지금도 수많은 별들이 다산관의 하늘을 수놓고 있다.</p>

<p>태한이는 컴퓨터공학과지만, 취미로 별을 연구하고 있다. 이미 평행우주가 존재한다는 것을 증명하는 데 성공한 태한이는 별 연구에 너무 심취한 나머지 모든 평행우주의 모든 별들을 별자리로 만들었다.</p>

<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/4f21b866-8b7d-4c80-9abc-fd840739386c/-/preview/" style="width: 632px; height: 180px;" /></p>

<p>별자리는 별 <em>n</em>개와 별을 잇는&nbsp;선 <em>n</em> &minus;&nbsp;1개로 정의되며, 한 별자리에 속한 모든 별들은 연결되어 있다. 태한이는 별자리를 정의할 때 한 평행우주에 같은 위상의 별자리가 있을 수 없도록 정의했다. 한 별자리의 별들의 연결 관계를 바꾸지 않고 위치만을 움직여서 다른 별자리를 만들 수 있다면 두 별자리의 위상이 같다고 말한다.</p>

<p>한편 한나는 우리가 살고 있는 평행우주에 존재하는 모든 별자리를 찍기 위해, 태한이에게서 별자리들의 정보가 담긴 연구 노트를 받았다. 태한이의 연구 노트에는 모든 평행우주의 모든 별자리에 대한 정보가 적혀 있었지만, 안타깝게도 각각의 별자리가 어떤 평행우주에 있는지는 적혀 있지 않았다.</p>

<p>태한이의 연구 노트를 토대로 한나가 찍을 사진의 최대 장 수를 계산해 주자. 한나는 별자리 하나당 한 장의 사진을 찍는다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫 번째 줄에는 모든 평행우주에 존재하는 별자리의 총 수 <em>n</em>이 주어진다. (1 &le; <em>n</em> &le; 10<sup>6</sup>) 별의 수의 총합은 10<sup>6</sup>을 넘지 않는다.</p>

<p>두 번째 줄부터는 각 별자리의 정보가 주어진다.</p>

<p>각 별자리마다, 첫 번째 줄에는 별자리를 구성하는 별의 수 <em>s</em>가 주어진다.&nbsp;(1 &le; <em>s</em> &le; 30)</p>

<p>이후 <em>s</em> &minus;&nbsp;1개의 줄에 별들 사이의 연결 관계를 의미하는 두 정수 <em>u</em>, <em>v</em>가 주어진다. (0&nbsp;&le; <em>u</em>, <em>v</em> &lt;&nbsp;<em>s</em>, <em>u</em>&nbsp;&ne; <em>v</em>)</p>

<p>편의를 위해 각 별자리 안에서 별들은 0, 1, 2,&nbsp;⋯,&nbsp;<em>s</em> &minus;&nbsp;1번으로 번호가 붙어 있다고 생각하며, <em>u</em> <em>v</em>는 <em>u</em>번 별과 <em>v</em>번 별이 연결되어 있다는 의미이다. 별자리의 위상을 고려할 때는 별의 번호는 고려하지 않는다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>한나가 찍을 사진의 최대 장 수를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3
4
0 1
1 2
2 3
4
0 2
2 3
3 1
4
0 1
1 2
1 3
```

### 예제 출력 1

```
2
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
