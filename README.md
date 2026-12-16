### ДЗ 5. Ракчеев Никита.

> 1) Придумать грамматику своего ЯП, ориентируясь на графическое приложение и полученные в предыдущем задании ISA и ассемблер. Написать своё приложение на этой грамматике.
> 2) Написать небольшие тесты для подмножеств вашей грамматики.
> 3) Реализовать (рекомендую итеративно) FrontEnd на FlexBison/ANTLR/(любой другой инструмент) из вашего ЯП в LLVM IR. Поддержать все написанные тесты и графическое приложение.
> 4) Подтянуть исполнение на ExecutionEngine полученного LLVM IR с графической библиотекой

**Типы данных:** i32, f32. Массивов нет.

Есть локальные и глобальные переменные.

Глобальные переменные объявляются через ``declare IdentifierList: Type;``. Например: ``declare gc_color, gc_max_iterations, gc_i: i32;``

Локальные переменные объявляются через ``var IdentifierList: Type;``. Например ``var x_min, x_max, y_min, y_max: f32;``.
Для локальных переменных проверяется scope при парсинге.

**Структура программы:** Один файл. Поддерживается объявление нескольких функций.
```rak
func get_color() {
    ...
}
func main() {
    ...
}
func other() {
}
```
Функции не могут принимать параметров. Однако, они могут делиться данными через глобальные переменные. В программе обязательно должна быть функция main т.к. после семантического анализа исполняется main.

**Операторы:**

Арифметические: +-/*% <br>
Логические: <, <=, >, >=, ==. <br>
Оператор присваивания: = <br>

**Циклы, Условные конструкции:**

Поддерживается цикл ``for (<empty>|for-init, <empty>|for-cond, <empty>|for-step) { ... }`` и операторы continue, break внутри, например:
```rak
func main() {
    var x, y: i32;
    x = 0xFF000000;
    var i: i32;
    for (i = 0; ; i = i + 1) {
        if (i == 5) {
            break;
        }
        x = x + 1;
    }
    print(x);
}
```
Управление scope'ом и созданием циклов вынесено в [loop.hpp](loop.hpp).

Поддерживается условные выражения <br>
``if (if-cond) { ... } <empty> | else { ... } ``.

**Стандартная библиотека:**

Поддерживаются ``flush()``, ``put_pixel(<expr>, <expr>, <expr>)`` и ``print(<expr>)``.

**Тестирование:**

Примеры программ находятся в [rak-lang-examples](rak-lang-examples).

Запустить все тесты:
```makefile
TEST_FILES = $(wildcard rak-lang-examples/*)
test-rak: rak
	@for file in $(TEST_FILES); do \
  		timeout -s KILL 5s ./rak < $$file; \
  	done
```
```bash
make test-rak
```

Для следующей программы
```rak
func get_color() {
    var a, b, c: i32;
    a = 1;
    b = 2;
    c = 1 + 2;
}

func main() {
    var x, y: i32;
    var z: f32;
    x = 0xFF000000;
    y = 4;
    var i: i32;
    for (i = 0; ; i = i + 1) {
        if (i == 5) {
            break;
        }
        x = x + 1;
    }
    print(x);
}
```
Будет сгенерирован следующий IR:
```txt
; ModuleID = 'top'
source_filename = "top"

declare void @simPutPixel(i32, i32, i32)

declare void @simFlush()

declare void @print_i32(i32)

declare void @print_f32(float)

define i32 @get_color() {
entry:
  %c = alloca i32, align 4
  %b = alloca i32, align 4
  %a = alloca i32, align 4
  store i32 1, ptr %a, align 4
  store i32 2, ptr %b, align 4
  store i32 3, ptr %c, align 4
  ret i32 0
}

define i32 @main() {
entry:
  %i = alloca i32, align 4
  %z = alloca float, align 4
  %y = alloca i32, align 4
  %x = alloca i32, align 4
  store i32 -16777216, ptr %x, align 4
  store i32 4, ptr %y, align 4
  store i32 0, ptr %i, align 4
  store i32 0, ptr %i, align 4
  br label %for.cond

for.cond:                                         ; preds = %for.step, %entry
  br i1 true, label %for.body, label %for.end

for.body:                                         ; preds = %for.cond
  %i2 = load i32, ptr %i, align 4
  %0 = icmp eq i32 %i2, 5
  %1 = zext i1 %0 to i32
  %2 = icmp ne i32 %1, 0
  br i1 %2, label %if.then, label %if.else

for.step:                                         ; preds = %if.end
  %i1 = load i32, ptr %i, align 4
  %3 = add i32 %i1, 1
  store i32 %3, ptr %i, align 4
  store i32 %3, ptr %i, align 4
  br label %for.cond

for.end:                                          ; preds = %if.then, %for.cond
  %x4 = load i32, ptr %x, align 4
  call void @print_i32(i32 %x4)
  ret i32 0

if.then:                                          ; preds = %for.body
  br label %for.end

if.else:                                          ; preds = %for.body
  br label %if.end

if.end:                                           ; preds = %if.else, %unreachable
  %x3 = load i32, ptr %x, align 4
  %4 = add i32 %x3, 1
  store i32 %4, ptr %x, align 4
  br label %for.step

unreachable:                                      ; No predecessors!
  br label %if.end
}

[VERIFICATION] OK

[EE] Run
-16777211
[EE] Result: 0
```

Переписал [app.c](app.c) на [app.rak](rak-lang-examples/app.rak). Результат отображения тот же. Черно-белый вариант:
![app.rak.png](imgs/app.rak.png)