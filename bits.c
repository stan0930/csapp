/* 
 * CS:APP Data Lab 
 * 
 * <请在此处填写你的姓名和学号>
 * 
 * bits.c - 包含你的解答的源文件。
 *          这是你需要提交给老师的文件。
 *
 * 警告：不要包含 <stdio.h> 头文件；它会让 dlc 编译器报错。
 * 你仍然可以使用 printf 进行调试而不包含 <stdio.h>，
 * 虽然可能会收到编译器警告。通常情况下忽略编译器警告
 * 不是好习惯，但在这种情况下是可以的。
 */

#if 0
/*
 * 学生须知：
 *
 * 第一步：仔细阅读以下说明。
 */

你需要通过编辑这个源文件中的函数集合来完成 Data Lab。

整数编码规则：
 
  将每个函数中的 "return" 语句替换为一行或多行实现该函数的 C 代码。
  你的代码必须符合以下格式：
 
  int Funct(arg1, arg2, ...) {
      /* 简要说明你的实现思路 */
      int var1 = Expr1;
      ...
      int varM = ExprM;

      varJ = ExprJ;
      ...
      varN = ExprN;
      return ExprR;
  }

  每个 "Expr" 是一个只使用以下内容的表达式：
  1. 整数常量 0 到 255 (0xFF)，包含两端。
      不允许使用大常量如 0xffffffff。
  2. 函数参数和局部变量（不能用全局变量）。
  3. 一元整数运算符 ! ~
  4. 二元整数运算符 & ^ | + << >>
    
  有些题目进一步限制了允许使用的运算符集合。
  每个 "Expr" 可以由多个运算符组成。你不必限制每行只用一个运算符。

  明确禁止的操作：
  1. 使用任何控制结构，如 if, do, while, for, switch 等。
  2. 定义或使用任何宏。
  3. 在此文件中定义任何额外的函数。
  4. 调用任何函数。
  5. 使用任何其他运算符，如 &&, ||, -, 或 ?:
  6. 使用任何形式的类型转换。
  7. 使用除 int 以外的任何数据类型。这意味着你
     不能使用数组、结构体或联合体。

 
  你可以假设你的机器：
  1. 使用补码（two's complement），32位整数表示。
  2. 执行算术右移。
  3. 当移位量小于 0 或大于 31 时，行为是未定义的。


可接受的代码风格示例：
  /*
   * pow2plus1 - 返回 2^x + 1，其中 0 <= x <= 31
   */
  int pow2plus1(int x) {
     /* 利用移位来计算 2 的幂 */
     return (1 << x) + 1;
  }

  /*
   * pow2plus4 - 返回 2^x + 4，其中 0 <= x <= 31
   */
  int pow2plus4(int x) {
     /* 利用移位来计算 2 的幂 */
     int result = (1 << x);
     result += 4;
     return result;
  }

浮点数编码规则

对于需要实现浮点运算的题目，编码规则较为宽松。
允许使用循环和条件控制语句。
允许同时使用 int 和 unsigned 类型。
可以使用任意整数和无符号常量。
可以对 int 或 unsigned 数据使用任何算术、逻辑或比较运算。

明确禁止的操作：
  1. 定义或使用任何宏。
  2. 在此文件中定义任何额外的函数。
  3. 调用任何函数。
  4. 使用任何形式的类型转换。
  5. 使用除 int 或 unsigned 以外的任何数据类型。这意味着你
     不能使用数组、结构体或联合体。
  6. 使用任何浮点数据类型、运算或常量。


注意事项：
  1. 使用 dlc（Data Lab 检查器）编译器检查你的解答是否合法。
  2. 每个函数都有一个最大操作数限制（整数、逻辑或比较运算），
     由 dlc 检查。注意赋值 ('=') 不计入操作数，你可以任意使用。
  3. 使用 btest 测试工具检查你的函数正确性。
  4. 使用 BDD 检查器正式验证你的函数。
  5. 每个函数的最大操作数已在函数头部注释中给出。
     如果题目说明和本文件中的最大操作数不一致，以本文件为准。

/*
 * 第二步：根据编码规则修改以下函数。
 * 
 *   重要提示，为避免评分意外：
 *   1. 使用 dlc 编译器检查你的解答是否符合编码规则。
 *   2. 使用 BDD 检查器正式验证你的解答是否产生正确结果。
 */


#endif
//1
/* 
 * bitXor - 只用 ~ 和 & 实现 x^y
 *   示例: bitXor(4, 5) = 1
 *   允许的运算符: ~ &
 *   最大操作数: 14
 *   难度等级: 1
 */
int bitXor(int x, int y) {
  return 2;
}
/* 
 * tmin - 返回最小的补码整数
 *   允许的运算符: ! ~ & ^ | + << >>
 *   最大操作数: 4
 *   难度等级: 1
 */
int tmin(void) {

  return 2;

}
//2
/*
 * isTmax - 如果 x 是最大的补码整数则返回 1，否则返回 0
 *   允许的运算符: ! ~ & ^ | +
 *   最大操作数: 10
 *   难度等级: 1
 */
int isTmax(int x) {
  return 2;
}
/* 
 * allOddBits - 如果所有奇数位都为 1 则返回 1
 *   位的编号从 0（最低位）到 31（最高位）
 *   示例: allOddBits(0xFFFFFFFD) = 0, allOddBits(0xAAAAAAAA) = 1
 *   允许的运算符: ! ~ & ^ | + << >>
 *   最大操作数: 12
 *   难度等级: 2
 */
int allOddBits(int x) {
  return 2;
}
/* 
 * negate - 返回 -x 
 *   示例: negate(1) = -1.
 *   允许的运算符: ! ~ & ^ | + << >>
 *   最大操作数: 5
 *   难度等级: 2
 */
int negate(int x) {
  return 2;
}
//3
/* 
 * isAsciiDigit - 如果 0x30 <= x <= 0x39（字符 '0' 到 '9' 的 ASCII 码）则返回 1
 *   示例: isAsciiDigit(0x35) = 1.
 *            isAsciiDigit(0x3a) = 0.
 *            isAsciiDigit(0x05) = 0.
 *   允许的运算符: ! ~ & ^ | + << >>
 *   最大操作数: 15
 *   难度等级: 3
 */
int isAsciiDigit(int x) {
  return 2;
}
/* 
 * conditional - 实现 x ? y : z 
 *   示例: conditional(2,4,5) = 4
 *   允许的运算符: ! ~ & ^ | + << >>
 *   最大操作数: 16
 *   难度等级: 3
 */
int conditional(int x, int y, int z) {
  return 2;
}
/* 
 * isLessOrEqual - 如果 x <= y 返回 1，否则返回 0 
 *   示例: isLessOrEqual(4,5) = 1.
 *   允许的运算符: ! ~ & ^ | + << >>
 *   最大操作数: 24
 *   难度等级: 3
 */
int isLessOrEqual(int x, int y) {
  return 2;
}
//4
/* 
 * logicalNeg - 使用所有允许的运算符（除了 !）实现 ! 运算符
 *   示例: logicalNeg(3) = 0, logicalNeg(0) = 1
 *   允许的运算符: ~ & ^ | + << >>
 *   最大操作数: 12
 *   难度等级: 4 
 */
int logicalNeg(int x) {
  return 2;
}
/* howManyBits - 返回用补码表示 x 所需的最少位数
 *  示例: howManyBits(12) = 5
 *            howManyBits(298) = 10
 *            howManyBits(-5) = 4
 *            howManyBits(0)  = 1
 *            howManyBits(-1) = 1
 *            howManyBits(0x80000000) = 32
 *  允许的运算符: ! ~ & ^ | + << >>
 *  最大操作数: 90
 *  难度等级: 4
 */
int howManyBits(int x) {
  return 0;
}
//float 浮点数
/* 
 * floatScale2 - 返回表达式 2*f 的位级等价表示，
 *   其中 f 是浮点数参数。
 *   参数和返回值都以 unsigned int 传递，但应被解释为
 *   单精度浮点值的位级表示。
 *   当参数是 NaN 时，返回参数本身
 *   允许的运算符: 任何整数/无符号运算，包括 ||, &&，以及 if, while
 *   最大操作数: 30
 *   难度等级: 4
 */
unsigned floatScale2(unsigned uf) {
  return 2;
}
/* 
 * floatFloat2Int - 返回表达式 (int) f 的位级等价表示，
 *   其中 f 是浮点数参数。
 *   参数以 unsigned int 传递，但应被解释为
 *   单精度浮点值的位级表示。
 *   任何超出范围的值（包括 NaN 和无穷大）应返回 0x80000000u。
 *   允许的运算符: 任何整数/无符号运算，包括 ||, &&，以及 if, while
 *   最大操作数: 30
 *   难度等级: 4
 */
int floatFloat2Int(unsigned uf) {
  return 2;
}
/* 
 * floatPower2 - 返回表达式 2.0^x（2.0 的 x 次方）的位级等价表示，
 *   其中 x 是任意 32 位整数。
 *
 *   返回的 unsigned 值应与单精度浮点数 2.0^x 具有相同的位表示。
 *   如果结果太小无法表示为非规约数，返回 0。
 *   如果结果太大，返回 +INF（正无穷）。
 * 
 *   允许的运算符: 任何整数/无符号运算，包括 ||, &&，以及 if, while 
 *   最大操作数: 30 
 *   难度等级: 4
 */
unsigned floatPower2(int x) {
    return 2;
}
