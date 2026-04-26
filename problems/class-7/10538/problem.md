# 10538. 빅 픽쳐

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/10538)

## 문제

<div id="problem_description" class="problem-text">
				<p>재혁이는 화가인데 거지다. 그래서 새 그림을 그릴 화판조차도 없다. 그러나 재혁이는 방금 유레카를 외쳤다. &quot;아직 팔리지 않은 그림들을 꿰매 이어붙여서 새로운 큰 그림을 만들면 화판도 필요없고 새 그림도 만들고&nbsp;개이득이다. 이거 완전 빅 픽쳐 아님?&quot; 꼬박 하루의 노동을 거쳐, 재혁이는&nbsp;큰 그림 걸작&nbsp;하나를 만들어내고야 말았다.</p>

<p>그러던 어느 날, 재혁이는 예상치 못한 전화를&nbsp;받고 말았다.&nbsp;전화의 내용은&nbsp;아직 팔리지 않았던 그림 중 하나를 사겠다는 것이었다. 그런데 재혁이는 큰 그림을 만드는 데 어떤 그림들을 사용했는지 기록하는 것을 까먹었다. 그래서 자기 걸작의 어느 곳에 그 그림이 사용되었는지를&nbsp;찾아야 한다.</p>

<p>흑백으로 표현된 그림과 그걸 사용해 만든 걸작이 주어졌을 때,&nbsp;재혁이가 그림을 찾는 것을&nbsp;도울 수 있는가?&nbsp;</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫 번째 줄에 4개의 정수 h<sub>p</sub>&nbsp;w<sub>p</sub>&nbsp;h<sub>m</sub>&nbsp;w<sub>m</sub>가 주어진다. 각각 사용한 그림의 높이와 너비, 걸작의 높이와 너비를 의미한다. 이어서 h<sub>p</sub>개의 줄에 걸쳐 사용한 그림이 주어지고, h<sub>m</sub>개의 줄에 걸쳐 걸작이 주어진다. 그림은 &#39;x&#39; 또는 &#39;o&#39;만으로 이루어져 있다.</p>

<p>각 그림의 너비와 높이는 1 이상 2000 이하이며, 걸작의 넓이와 높이는 각각 사용한 그림의 너비와 높이보다 크거나 같다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>사용한 그림이 걸작에서 있을 수 있는 위치의 개수를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4 4 10 10
oxxo
xoox
xoox
oxxo
xxxxxxoxxo
oxxoooxoox
xooxxxxoox
xooxxxoxxo
oxxoxxxxxx
ooooxxxxxx
xxxoxxoxxo
oooxooxoox
oooxooxoox
xxxoxxoxxo
```

### 예제 출력 1

```
4
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p style="text-align: center;"><img alt="" src="/upload/images2/painting.png" style="height:224px; width:121px" /></p>

				</div>
