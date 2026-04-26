# 14636. Money for Nothing

- 시간 제한: 5 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/14636)

## 문제

<div id="problem_description" class="problem-text">
				<p>In this problem you will be solving one of the most profound challenges of humans across the world since the beginning of time &ndash; how to make lots of money.</p>

<p>You are a middleman in the widget market. Your job is to buy widgets from widget producer companies and sell them to widget consumer companies. Each widget consumer company has an open request for one widget per day, until some end date, and a price at which it is willing to buy the widgets. On the other hand, each widget producer company has a start date at which it can start delivering widgets and a price at which it will deliver each widget.</p>

<p>Due to fair competition laws, you can sign a contract with only one producer company and only one consumer company. You will buy widgets from the producer company, one per day, starting on the day it can start delivering, and ending on the date specified by the consumer company. On each of those days you earn the difference between the producer&rsquo;s selling price and the consumer&rsquo;s buying price.</p>

<p>Your goal is to choose the consumer company and the producer company that will maximize your profits.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of input contains two integers m and n (1 &le; m, n &le; 500 000) denoting the number of producer and consumer companies in the market, respectively. It is followed by m lines, the i th of which contains two integers p<sub>i</sub> and d<sub>i</sub> (1 &le; p<sub>i</sub>, d<sub>i</sub> &le; 10<sup>9</sup>), the price (in dollars) at which the i th producer sells one widget and the day on which the first widget will be available from this company. Then follow n lines, the j th of which contains two integers q<sub>j</sub> and e<sub>j</sub> (1 &le; q<sub>j</sub>, e<sub>j</sub> &le; 10<sup>9</sup>), the price (in dollars) at which the j th consumer is willing to buy widgets and the day immediately after the day on which the last widget has to be delivered to this company.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Display the maximum total number of dollars you can earn. If there is no way to sign contracts that gives you any profit, display 0.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
2 2
1 3
2 1
3 5
7 2
```

### 예제 출력 1

```
5
```

### 예제 입력 2

```
1 2
10 10
9 11
11 9
```

### 예제 출력 2

```
0
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
