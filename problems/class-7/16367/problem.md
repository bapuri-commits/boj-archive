# 16367. TV Show Game

- 시간 제한: 1 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16367)

## 문제

<div id="problem_description" class="problem-text">
				<p>Mr. Dajuda, who is famous for a TV show program, occasionally suggests an interesting game for the audience and gives them some gifts as a prize. The game he suggested this week can be explained as follows.</p>

<p>The <em>k</em>(&gt; 3) lamps on the stage are all turned off at the beginning of the game. For convenience, lamps are numbered from 1 to <em>k</em>. Each lamp has a color, either red or blue. However, the color of a lamp cannot be identified until it is turned on. Game participants are asked to select three lamps at random and to guess the colors of them. Then each participant submits a paper on which the predicted colors of selected lamps are recorded to Mr. Dajuda, the game host. When all the lamps are turned on, each participant checks how many predicted colors match the actual colors of the lamps. If two or more colors match, he/she will receive a nice gift as a prize.</p>

<p>Mr. Dajuda prepared a special gift today. That is, after reviewing all the papers received from the game participants he tries to adjust the color of each lamp so that every participant can receive a prize if possible.</p>

<p>Given information about the predicted colors as explained above, write a program that determines whether the colors of all the lamps can be adjusted so that all the participants can receive prizes.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Your program is to read from standard input. The input starts with a line containing two integers, <em>k</em> and <em>n</em> (3 &lt; <em>k</em> &le; 5,000, 1 &le; <em>n</em> &le; 10,000), where <em>k</em> is the number of lamps and <em>n</em> the number of game participants. Each of the following <em>n</em> lines contains three pairs of (<em>l</em>, <em>c</em>), where <em>l</em> is the lamp number he/she selected and <em>c</em> is a character, either <code>B</code> for blue or <code>R</code> for red, which denotes the color he/she guessed for the lamp. There is a blank between <em>l</em> and <em>c</em> and each pair of (<em>l</em>, <em>c</em>) is separated by a blank as well as shown in following samples.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your program is to write to standard output. If it is possible that all the colors can be adjusted so that every participant can receive a prize, print <em>k</em> characters in a line. The <em>i</em><sup>th</sup> character, either <code>B</code> for blue or <code>R</code> for red represents the color of the <em>i</em><sup>th</sup> lamp. If impossible, print -1. If there are more than one answer, you can print out any of them.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
7 5
3 R 5 R 6 B
1 B 2 B 3 R
4 R 5 B 6 B
5 R 6 B 7 B
1 R 2 R 4 R
```

### 예제 출력 1

```
BRRRBBB
```

### 예제 입력 2

```
5 6
1 B 3 R 4 B
2 B 3 R 4 R
1 B 2 R 3 R
3 R 4 B 5 B
3 B 4 B 5 B
1 R 2 R 4 R
```

### 예제 출력 2

```
-1
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
