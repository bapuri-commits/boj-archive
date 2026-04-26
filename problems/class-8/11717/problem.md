# 11717. Wall Making Game

- 시간 제한: 2 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/11717)

## 문제

<div id="problem_description" class="problem-text">
				<p>The game Wall Making Game, a two-player board game, is all the rage.</p>

<p>This game is played on an H &times; W board. Each cell of the board is one of empty, marked, or wall. At the beginning of the game, there is no wall on the board.</p>

<p>In this game, two players alternately move as follows:</p>

<ol>
	<li>A player chooses one of the empty cells (not marked and not wall). If the player can&rsquo;t choose a cell, he loses.</li>
	<li>Towards each of the four directions (upper, lower, left, and right) from the chosen cell, the player changes cells (including the chosen cell) to walls until the player first reaches a wall or the outside of the board.</li>
</ol>

<p>Note that marked cells cannot be chosen in step 1, but they can be changed to walls in step 2.</p>

<p>Fig.1 shows an example of a move in which a player chooses the cell at the third row and the fourth column.</p>

<p style="text-align: center;"><img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/11717/1.png" style="height:192px; width:327px" /></p>

<p style="text-align: center;">fig.1: An example of a move in Wall Making Game.</p>

<p>Your task is to write a program that determines which player wins the game if the two players play optimally from a given initial board.</p>

<p style="text-align: center;">&nbsp;</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the input consists of two integers H and W (1 &le; H, W &le; 20), where H and W are the height and the width of the board respectively. The following H lines represent the initial board. Each of the H lines consists of W characters.</p>

<p>The j-th character of the i-th line is &lsquo;.&rsquo; if the cell at the j-th column of the i-th row is empty, or &lsquo;X&rsquo; if the cell is marked.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Print &ldquo;First&rdquo; (without the quotes) in a line if the first player wins the given game. Otherwise, print &ldquo;Second&rdquo; (also without the quotes) in a line.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
2 2
..
..
```

### 예제 출력 1

```
Second
```

### 예제 입력 2

```
2 2
X.
..
```

### 예제 출력 2

```
First
```

### 예제 입력 3

```
4 5
X....
...X.
.....
.....
```

### 예제 출력 3

```
First
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
