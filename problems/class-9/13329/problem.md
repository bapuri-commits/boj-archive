# 13329. Meteor Shower

- 시간 제한: 1 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13329)

## 문제

<div id="problem_description" class="problem-text">
				<p>NSC(Naro Space Center) has just discovered that n large meteorites are falling to Korea. NSC is plannning to blow up the meteorites using laserguided missile system. In order not to miss a single meteorite, NSC needs to identify the meteorites which are completely blocked by others at a specific moment. We call them invisible meteorites.</p>

<p>Each meteorite is represented by a convex polygon. All meteorites are seperated from each other, i.e., any two convex polygons do not intersect each other. The figure below shows an example of a situation with 5 meteorites and a laser-guided missile launcher. In the figure, a meteorite labeled with is invisible because any point on it can&rsquo;t be touched by a laser beam from the launcher.&nbsp;</p>

<p style="text-align: center;"><img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/13329/1.png" style="height:227px; width:312px" /></p>

<p>Given a list of convex polygons representing meteorites at some moment, write a program to find the number of the meteorites which are invisible from the laser-guided missile launcher.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>Your program is to read from standard input. The input starts with a line containing an integer n(1 &le; n &le; 100,000), where n is the number of convex polygons representing meteorites at a specific moment. In the following n lines, each line contains 2m+1 integers m, x<sub>1</sub>, y<sub>1</sub>, x<sub>2</sub>, y<sub>2</sub>, ..., x<sub>m</sub>, and y<sub>m</sub> (3 &le; m &le; 10<sup>5</sup>, -10<sup>8</sup> &le; x<sub>i</sub> &le; 10<sup>8</sup>, 1 &le; y<sub>i</sub> &le; 10<sup>8</sup>), where m is the number of vertices of a convex polygon Q and (x<sub>i</sub>, y<sub>i</sub>)&#39;s are coordinates of m vertices of Q in the counter-clockwise order. The laser-guided missile launcher is located at (0, 0), i.e., the origin of the coordinate system. The total number of vertices of all convex polygons is less than or equal to 10<sup>6</sup>, Notice that any two convex polygons do not intersect each other. Also, you may assume that the line connecting any two vertices of all convex polygons does not pass through the origin, i.e., the location of the laser-guided missile launcher.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your program is to write to standard output. Print exactly one line which contains an integer representing the number of the meteorites which are invisible from the laser-guided missile launcher.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
3 -2 13 9 12 7 15
5 1 16 -1 18 -5 18 -6 16 -5 14
5 -12 13 -13 11 -11 10 -7 12 -8 13
5 -7 9 -5 7 0 7 1 9 -3 12
5 9 9 6 10 3 9 4 6 9 7
```

### 예제 출력 1

```
1
```

### 예제 입력 2

```
4
4 -800 500 -800 300 700 300 700 500
4 -700 1100 -900 1100 -900 700 -700 700
4 100 700 100 900 -500 900 -500 700
4 300 700 600 700 600 1200 300 1200
```

### 예제 출력 2

```
3
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
