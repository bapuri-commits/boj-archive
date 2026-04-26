# 8885. Pirate Chest

- 시간 제한: 15 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/8885)

## 문제

<div id="problem_description" class="problem-text">
				<p>Pirate Dick ﬁnally had enough of ﬁghting, marauding, theft, and making life miserable for many on the open seas. So he decided to retire, and he found the perfect island to spend the rest of his days on, provided he does not run out of money. He has plenty of gold coins now, and he wants to store them in a chest (he is a pirate after all). Dick can construct a rectangular chest with integer dimensions of any size up to a speciﬁed maximum size for the top but with an arbitrary integer height. Now he needs a place to hide the chest. While exploring the island, he found the perfect solution.</p>

<p>Dick will hide his chest by submerging it in a murky pond. The pond has a rectangular surface, and it completely ﬁlls the bottom of a valley that has high vertical rocky walls. Dick surveyed the pond and knows its depth for each of the squares of a Cartesian coordinate grid system placed on the pond surface. When Dick submerges the chest, it will sink as far as possible until it touches the bottom. The top of the chest will remain parallel to the pond&rsquo;s surface and the chest will be aligned with the grid squares. The water displaced by the submerged chest will raise the level of the pond&rsquo;s surface (this will occur even if there is no space around the chest for the displaced water to rise). The walls of the valley are high enough that the water can never splash out of the valley. Of course, since the chest must be invisible, its top must be strictly below the surface of the pond. Your job is to ﬁnd the volume of the largest chest that Pirate Dick can hide this way.</p>

<p>In Figure I.1, the leftmost image shows a pond, the middle image shows a possible placement of a chest of volume 3, and the rightmost image shows a placement of a chest of volume 4, which is the maximum possible volume. Note that if the second chest were made one unit taller, its top would be visible because it would be at exactly the same height as the surface of the water.</p>

<p><img alt="" src="/upload/images/priate.png" style="height:168px; width:487px" /></p>

<p>Figure I.1: Illustration of Sample Input.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The input consists of a single test case. A test case starts with a line containing four integers a, b, m, and n (1 &le; a, b, m, n &le; 500). The pond&rsquo;s surface dimensions are m &times; n and the maximum size of the top (and bottom) of the chest is a &times; b. In addition, a and b are small enough that it is not possible to cover the entire pond with a chest with top size a &times; b. Each of the remaining m lines in a test case contains n integers d<sub>i,j</sub> specifying the pond&rsquo;s depth at grid square (i, j), where 0 &le; d<sub>i,j</sub> &le; 10<sup>9</sup> for each 1 &le; i &le; m and 1 &le; j &le; n.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Display the maximum volume of a rectangular chest with integer dimensions (where one of the dimensions of the top is bounded by a and the other is bounded by b) that can be completely submerged below the surface of the pond. If no chest can be hidden in the pond, display 0.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 1 2 3
2 1 1
2 2 1
```

### 예제 출력 1

```
4
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
