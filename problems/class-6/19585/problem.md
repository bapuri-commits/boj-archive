# 19585. 전설

- 시간 제한: 3 초
- 메모리 제한: 1024 MB
- [백준에서 보기](https://www.acmicpc.net/problem/19585)

## 문제

<div id="problem_description" class="problem-text">
				<p>Sogang ICPC Team에는 색상 이름과 닉네임의 순서로 이여서 팀명을 지으면 ICPC 리저널에서 수상할 수 있다는 전설이 있다. 색상 이름들과 닉네임들이 주어질 때, <em>Q</em>개의 팀에 대해 다음 리저널에서 수상할 수 있을지 전설에 기반해 알려주는 프로그램을 작성하자.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에는 색상의 종류 <em>C</em>와 닉네임의 개수 <em>N</em>이 주어진다. (1 &le; <em>C</em>, <em>N</em> &le; 4,000)</p>

<p>다음 <em>C</em>개의 줄에는 색상 이름 <em>C</em>개가 한 줄에 하나씩 주어진다. 색상 이름은 중복되지 않는다.</p>

<p>다음 <em>N</em>개의 줄에는 Sogang ICPC Team 구성원들의 닉네임 <em>N</em>개가 한 줄에 하나씩 주어진다. 닉네임도 중복되지 않는다.</p>

<p>다음 줄에는 팀의 개수 <em>Q</em>가 주어진다. (1 &le;&nbsp;<em>Q</em> &le; 20,000)</p>

<p>다음 <em>Q</em>개의 줄에는 팀명 <em>Q</em>개가 한 줄에 하나씩 주어진다. 팀명은 중복되지 않는다.</p>

<p>모든 색상 이름의 길이와&nbsp;닉네임의 길이는 1,000글자를 넘지 않는다. 모든 팀명은 2,000글자를 넘지 않는다. 모든 문자열은&nbsp;알파벳 소문자로만 이루어져 있다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>팀명이 입력된 순서대로, 전설에 따라 해당 팀이 다음 리저널에서 수상할 수 있다면 <tt><span style="background-color:#dddddd;">Yes</span></tt>, 아니라면 <tt><span style="background-color:#dddddd;">No</span></tt>를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4 3
red
blue
purple
orange
shift
joker
noon
5
redshift
bluejoker
purplenoon
orangeshift
whiteblue
```

### 예제 출력 1

```
Yes
Yes
Yes
Yes
No
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
