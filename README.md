*This project has been created as part of the 42 curriculum by jmin.*

# Goal
>컴퓨터 그래픽 최적화, 이벤트 핸들링을 배웁니다.

![Mandelbrot Set](https://upload.wikimedia.org/wikipedia/commons/2/21/Mandel_zoom_00_mandelbrot_set.jpg)
# Description
> 목표
- minilibx로 망델브로, 쥘리아 프랙탈 그래픽을 구현합니다.
- 마우스휠로 줌, esc키와 윈도우창의 x표시 클릭으로 창을 종료시킵니다.
> 프랙탈
- 일부 작은 조각이 전체와 비슷한 기하학적 형태를 말합니다. 이런 특징을 자기 유사성이라고 합니다.
- 망델브로 집합, 쥘리아 집합을 발산 속도에 따라 점의 색을 다르게 하면 프랙탈의 형태를 가집니다.
![brocoli](https://i.namu.wiki/i/e_LOsoCu7zFUoyz0B8ENAmhU5hMZEUf6tCJAj_IpdJqNiLM9HZ2PralrtsZWOESXKeJ_tScTLTYmJSbLeZURIxpQGfhGeeCTpFvDkN_3B8406V22Zhvk75YJfnIhRp6odHA5alGgOLz5OH4Jc0Irfw.webp)
> 복소수
- a + bi (a,b는 실수, i² = -1인 허수) 꼴의 수 입니다.
- a를 가로축에 b를 세로축에 대응시킨 것을 복소평면이라 합니다.
> 점화식
- 어떤 수열의 일반항을 그 이전의 항들을 이용하여 정의한 식을 점화식이라 합니다.
>망델브로 집합

복소평면에서 정의된 2차원 집합으로써 
$$z_0 = 0$$
$$z_{n+1} = z^2_n + c $$
위의 점화식으로 표현되는 수열 
$$|{z_n}|$$
이 무한대로 발산하지 않는 복소수 c의 집합 입니다.
- c의 실수부와 허수부의 절대값은 2를 넘지 않습니다.

>쥘리아 집합

$$z_{n+1} = z^2_n + c $$
주어진 복소수 c 값에 대하여 망델브로 프랙탈과 동일한 위 점화식에 따라 정의된 수열이 발산하지 않는 성질을 갖도록 하는 복소수 z의 집합입니다.

- 망델브로 z값(0, 0)에 따른 집합이 c값을 나타낸다면, 쥘리아 집합은 c값에 따른 z값을 나타냅니다.

>minilibx
- 디스플레이 장치에 창을 표시하며 입력장치에 상호작용하는 GUI 프레임워크 입니다.
- 42재단에서 과제수행을 위해 구현한 것으로써, 기존의 X윈도우 시스템보다 사용이 간단합니다.

# Instruction
- make all 하여 프로그램을 생성합니다.
  ```
  ./fractol mandelbrot 
  ```
	혹은
  ```
  ./fractol julia [c의실수부] [c의허수부]
  ```
- 위의 두 입력방법으로 프랙탈 그래픽을 새로운 창에 생성합니다. 쥘리아 프랙탈은 입력값에 따라 다양한 그래픽이 생성됩니다.

# Resources

수학리부트: 점화식, 복소수

[프랙탈 브로콜리](https://www.google.com/search?sca_esv=76f5802886e06525&sxsrf=APpeQnvgsvMdnkovN0-q9eH0CD2fRRQfzQ:1783147966901&udm=2&fbs=ABfTbFUgt-aXEFkBhPo84x72c1XoLHFs6TcISYM3FayWAWWA70DBExgkDFCpIGAUraPZqPpSs1EXRrKCiKydXz2VHg4BZ43F9-MfAqyB18ZvchEiEA2_q_O9bSJyISG5IdrJU6fSfuXnqgnoNG1_q2pjQA_Frgc9DI9uR6FvgO_LuVUCUJSSq7QZueKBt3XkG0Lg6EEVBr4Vg0RPova4K2pip9ji3O5ddQ&q=%ED%94%84%EB%9E%99%ED%83%88+%EB%B8%8C%EB%A1%9C%EC%BD%9C%EB%A6%AC&sa=X&ved=2ahUKEwjqpJjpt7iVAxULsVYBHdHtCLgQtKgLegQIFhAB&biw=1002&bih=932&dpr=1#sv=CAMSURoyKhBlLThIQmhqdmNsWTd3RVpNMg44SEJoanZjbFk3d0VaTToOMkNpOW1kenZ6UlIxU00gBCoXCgFzEhBlLThIQmhqdmNsWTd3RVpNGAEwARgHIIC04-gOSggQARgBIAEoAQ)

[점화식 wikipedia](https://ko.wikipedia.org/wiki/%EC%A0%90%ED%99%94%EC%8B%9D)

[복소수 wikipedia](https://ko.wikipedia.org/wiki/%EB%B3%B5%EC%86%8C%EC%88%98)

[망델브로 집합 wikipedia](
https://ko.wikipedia.org/wiki/%EB%A7%9D%EB%8D%B8%EB%B8%8C%EB%A1%9C_%EC%A7%91%ED%95%A9) 

[쥘리아 집합 wikipedia](https://ko.wikipedia.org/wiki/%EC%A5%98%EB%A6%AC%EC%95%84_%EC%A7%91%ED%95%A9)

[프랙탈 구현 유튜브](
https://www.youtube.com/watch?v=ANLW1zYbLcs&t=149s)

[프랙탈 구현 블로그](https://velog.io/@sweetykr/Fractol )

[프랙탈 구현 블로그2](
https://velog.io/@33bini/42-Seoulfract-ol-%ED%94%84%EB%A1%9C%EC%A0%9D%ED%8A%B8-%EA%B5%AC%ED%98%84) 

[Minilibx 튜토리얼](https://harm-smits.github.io/42docs/libs/minilibx/images.html)

[Minilibx 키값](https://github.com/ilkou/minilibx/blob/master/key_linux.h)

[구글어스처럼 줌 하는 법](https://stackoverflow.com/questions/2916081/zoom-in-on-a-point-using-scale-and-translate) 

[보간법: 기존 수치를 새로운 수치에 보정](https://stackoverflow.com/questions/59783305/how-do-i-expand-the-number-between-0-1-and-0-22-to-larger-distance-0-and-1 "c = (new_max-new_min) * (c-min) / (max-min) + newmin")

[마크다운 수식 입력방법](https://khw11044.github.io/blog/blog-etc/2020-12-21-markdown-tutorial2/) 

[입력값에 따른 쥘리아 집합](https://www.karlsims.com/julia.html)

[줌 빠르게 하는 방법](https://zenn.dev/grigri_grin/articles/5d201067dedfdb#1.-%E9%80%94%E4%B8%AD%E3%81%A7%E8%A8%88%E7%AE%97%E3%82%92%E6%AD%A2%E3%82%81%E3%81%A6%E3%81%84%E3%82%8B)

[망델브로 좌표계](https://www.desmos.com/calculator/acl6xmr9as?lang=ko)

[망델브로 시뮬레이션](https://mandelbrot.site/)

[망델브로 심장부분](https://math.stackexchange.com/questions/1341171/why-does-the-boundary-of-the-mandelbrot-set-contain-a-cardioid)

[망델브로 지역별 값](http://cosinekitty.com/mandel_orbits_analysis.html)
# HOW AI WAS USED

- minilibx 튜토리얼 해석 도움
- 제곱 표현 방법
- 무한대로 발산하지 않는 판별식
- 로직 점검 => 복소수c 에서 픽셀 변환이 아닌 픽셀에서 복소수 변환, 
- 다양한 색 조합이 나오는 이유 => 반복수에서 다양한 색 지정, 색지정 함수
- 스크롤시 segfault => mousehandler는 콜백함수로 내부코드떄문에 매개변수에 x,y넣어야함
- 줌을 하면 이미지가 꺠짐 => scaler 함수 매개변수를 int가 아닌 double로 받아야 함
- makefile 오류질문 => 오탈자 수정
- 콜백함수 매개변수 작성요령 => 불러오는 쪽에서 매개변수로 포인터 넣지 않음, 콜백함수의 매개변수는 괄호를 새로쳐서 받지 않음
- mlx_loop_hook의 작동방식 => 루프작동시 메인함수 첫줄부터 가동하는게 아닌 키보드입력이벤트로 후킹했을 떄와 같은 작동을 함, 렌더와 이미지풋 새로해야함
- makefile 작성요령
- 만델브로 심장영역 수식