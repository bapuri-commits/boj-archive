# 13725. RNG

- 시간 제한: 15 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13725)

## 문제

<div id="problem_description" class="problem-text">
				<p>로또를 좋아하는 cubelover는 로또 자동 제출 프로그램에 사용할 랜덤 숫자 생성기(RNG)를 만들기로 했다.</p>

<p>cubelover의 RNG는 아래와 같은 형태의 선형 재귀식으로 나타낼 수 있다.</p>

<p>A<sub>i</sub> = (A<sub>i&minus;1</sub> &times; C<sub>1</sub> + A<sub>i&minus;2</sub> &times; C<sub>2</sub> + ... + A<sub>i&minus;k</sub> &times; C<sub>k</sub>) mod 104857601, (i &gt; k)</p>

<p>N과 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>k</sub>, 그리고 C<sub>1</sub>, C<sub>2</sub>, ..., C<sub>k</sub>가 주어졌을 때, A<sub>N</sub>을 구하는 프로그램을 작성하시오.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 k와 N (1 &le; k &le; 30,000, 1 &le; N &le; 10<sup>18</sup>)이 주어진다.</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>k</sub>가 셋째 줄에는 C<sub>1</sub>, C<sub>2</sub>, ..., C<sub>k</sub>가 주어진다. (0 &le; A<sub>i</sub>, C<sub>i</sub> &lt; 104857601)</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 A<sub>N</sub>을 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 5
1 2 3
4 5 6
```

### 예제 출력 1

```
139
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
