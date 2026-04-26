# 11405. 책 구매하기

- 시간 제한: 1 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/11405)

## 문제

<div id="problem_description" class="problem-text">
				<p>총 N명의 사람이 책을 구매하려고 한다. 각 사람은 1번부터 N번까지 번호가 매겨져 있고, 각 사람이 사려고하는 책의 개수는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>권이다. 이 책을 판매하는 온라인 서점은 총 M곳이 있다.각 서점도 1번부터 M번까지 번호가 매겨져 있으며, 각 서점이 가지고 있는 책의 개수는 B<sub>1</sub>, B<sub>2</sub>, ..., B<sub>M</sub>권 이다.</p>

<p>이 책을 사려고 하는 사람은 N명밖에 없으며, 서점에서 가지고 있는 책의 개수의 합과 사람들이 사려고 하는 책의 개수의 합은 같다.</p>

<p>이 온라인 서점은 책을 한권씩만 택배로 보낸다. 또, 택배비는 서점과 사람들 사이의 거리, 회원 등급등 여러 가지 요인에 따라 결정된다.&nbsp;서점 i에서 사람 j에게 책을 한 권 보내는데 필요한 배송비는 C<sub>ij</sub>원이다. 모든 서점과 사람 사이의 배송비가 주어졌을 때, 각 사람이 책을 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>권을 사는데 필요한 배송비의 합의 최솟값을 구하는 프로그램을 작성하시오.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 사람의 수 N과 온라인 서점의 수 M이 주어진다. (1 &le; N, M &le; 100)</p>

<p>둘째 줄에는 각 사람이 사려고 하는 책의 개수 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (1 &le; A<sub>i</sub> &le; 100)</p>

<p>셋째 줄에는 각 온라인 서점이 가지고 있는 책의 개수 B<sub>1</sub>, B<sub>2</sub>, ..., B<sub>M</sub>이 주어진다. (1 &le; B<sub>i</sub> &le; 100)</p>

<p>넷째 줄부터 M개의 줄에는 각 온라인 서점이 각 사람들에게 책을 한&nbsp;권&nbsp;보내는데 필요한 배송비 C<sub>ij</sub>가 주어진다. i번째 줄의 j번째 숫자는 온라인 서점 i에서 사람 j에게 책을 한 권 보내는데 필요한 배송비 C<sub>ij</sub>이다. (1 &le; C<sub>ij</sub> &le; 1,000)</p>

<p>A<sub>1</sub> + A<sub>2</sub> + ... + A<sub>N</sub>은 B<sub>1</sub> + B<sub>2</sub> + ... + B<sub>M</sub>과 같다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 배송비의 최솟값을 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4 4
3 2 4 2
5 3 2 1
5 6 2 1
3 7 4 1
2 10 3 1
10 20 30 1
```

### 예제 출력 1

```
30
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>서점 1은 책 4권을 3에게, 1권을 2에게 보내고, 서점 2는 1, 2, 4에게 1권씩, 서점 3은 1에게 2권, 서점 4는 4에게 1권을 보내면 배송비의 합은 30이다.</p>

				</div>
