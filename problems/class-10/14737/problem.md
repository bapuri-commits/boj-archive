# 14737. Dev, Please Add This!

- 시간 제한: 1 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/14737)

## 문제

<div id="problem_description" class="problem-text">
				<p>재민이는 퍼즐게임 앱을 개발하였다.</p>

<p>격자에 공이 놓여있다. 공을 상하좌우 중 한 방향으로 이동시킬 수 있고, 이때 공은 벽에 부딪히거나 격자의 끝에 도달할 때까지 그 방향으로 굴러간다. 특정 칸에는 별이 놓여 있고, 공이 그 칸에 멈추거나 그 칸을 지나가면 사용자는 그 별을 얻게 된다. 목표는 격자에 있는 모든 별을 얻는 것이다.</p>

<p>이 앱에는 레벨 에디터가 있어서 사용자가 자신만의 레벨을 만들고 공유할 수 있다. 어느 날 재민이는 &ldquo;만든 레벨이 해결 가능한 레벨인지 검사하는 기능을 만들어 주세요!&rdquo;라는 건의사항을 받았다. 글쎄, 말이야 쉽지만...</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫 번째 줄에 격자의 높이 $H$와 너비 $W$가 주어진다. ($1 \leq H, W \leq 50$) 다음 $H$줄에는 격자의 각 행을 나타내는 길이 $W$의 문자열이 차례대로 주어진다. &quot;#&quot;은 벽, &quot;.&quot;은 공간, &quot;O&quot;는 공, &quot;*&quot;는 별이다. 격자에 공은 정확히 한 개 존재하고, 별은 적어도 한 개 존재한다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>모든 별을 얻을 수 있으면 YES, 아니면 NO를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 7
#..O..#
#.###.#
*..#..*
```

### 예제 출력 1

```
NO
```

### 예제 입력 2

```
6 6
*..*##
..O...
*..*#.
####*.
......
.....#
```

### 예제 출력 2

```
YES
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
