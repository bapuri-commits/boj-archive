# 17526. Star Trek

- 시간 제한: 1 초 (추가 시간 없음)
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17526)

## 문제

<div id="problem_description" class="problem-text">
				<p>The United Federation of Planets (abbreviated as UFP) consisting of <em>n</em> planets is an interstellar union of planetary governments. All planets are numbered from 1 to <em>n</em>. The headquarters of UFP is located on the planet numbered 1. UFP has established a linear interstellar path that connects in sequence from planet 1 to planet <em>n</em>.</p>

<p>The spaceships developed for interstellar travel have almost unlimited energy, allowing the ship to move without stopping along the travel route between two planets. Each planet has its own spaceship model. The performance of the spaceships is almost same, but the speed varies by model. The spaceship&rsquo;s pace is expressed as the number of hours required to move one light-year distance. The light-year is a distance unit used to express astronomical distances. If a ship&rsquo;s pace is 10, then it takes 10 hours to travel one light-year.</p>

<p>You, a resident on planet 1, are about to travel to planet <em>n</em>. In order to arrive at planet <em>n</em> as quickly as possible, you can transfer to spaceships at other planets on the way. However, you have to know that such a transfer needs additional time to prepare for landing, takeoff, entry and departure formalities, etc.</p>

<p>For example, suppose that there are five planets in UFP, given with the distances between adjacent planets, the spaceship&rsquo;s paces, and preparation times for the planets as in the figure below.</p>

<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/56c71b07-85d3-474f-889d-a27e5e0e494d/-/preview/" style="width: 357px; height: 102px;" /></p>

<p>If a spaceship on planet 1 moves directly to planet 5, it takes 165 (= 3 + 27 &times; 6) hours. If you transfer at planet 2, it takes 107 (= 3 + 5 &times; 6 + 8 + 22 &times; 3) hours. If you transfer at planet 2 and then at planet 4, it takes 130 (= 3 + 5 &times; 6 + 8 + 14 &times; 3 + 15 + 8 &times; 4) hours. Considering all the possible travel plans, the minimum time to get to planet 5 is 107 hours.</p>

<p>Given the information of planets and spaceships of UFP, write a program to find the minimum time to get from planet 1 to planet <em>n</em>.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Your program is to read from standard input. The input starts with a line containing an integer, <em>n</em>&nbsp;(3 &le; <em>n</em> &le; 100,000), where <em>n</em> is the number of planets of UFP. The planets are numbered from 1 to <em>n</em>. The next line consists of <em>n</em> &minus; 1 integers, where the <em>i</em>-th integer represents the distance between planet <em>i</em> and planet <em>i</em>&nbsp;+ 1. All distances are between 1 and 1,000. In the following <em>n</em> &minus; 1 lines, the <em>i</em>-th line contains two integers, <em>p</em> and <em>s</em> (0 &le; <em>p</em> &le; 10<sup>9</sup>, 1 &le; <em>s</em> &le; 10<sup>5</sup>), where <em>p</em> is the preparation time and <em>s</em> is the spaceship&rsquo;s pace of planet <em>i</em>.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your program is to write to standard output. Print exactly one line. The line should contain an integer which represents the minimum time to travel from planet 1 to planet <em>n</em>.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
5 10 4 8
3 6
8 3
4 8
15 4
```

### 예제 출력 1

```
107
```

### 예제 입력 2

```
4
10 10 10
0 5
10 3
5 2
```

### 예제 출력 2

```
115
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
