


# MSW-dat


- [[wire-lashing-dat]] - [[MSW-dat]] - [[cable-dat]]

- [[metal-dat]] - [[wire-steel-dat]] - [[wire-lashing-dat]] 

- [[spring-dat]] - [[mechanical-parts-dat]] - [[MSW-dat]]



Messenger-Supported Wiring（MSW）

"Messenger-supported wiring is a system where cables are suspended from a metallic messenger that bears the mechanical load of the cables. The cables themselves carry no mechanical tension — the messenger does all the supporting. The messenger wire is distinct from the cables it supports — it is a structural element, not a current-carrying conductor."


两个源头

电信架空线：一根 Messenger cable（承力钢绞线）绷直，用 Lashing wire 螺旋绑线把通信电缆松松挂在下面。三个零件分别负责承力、定位和传输信号。

ROV 脐带缆：厂商口径很一致，承力件与电芯分离，拖曳时电力与光纤不承受拉伸载荷，承力件承担循环拉力。

三个方案

A 间隔扎带 + 留弧（约 5 元）
每 60–80cm 一个扎带，两扎带间的网线故意留长，下垂成弧。
缺点是弧垂大、水中容易缠绕，而且一剪就毁一个，改一次要重来。

B 螺旋绑扎（约 10 元，电信做法）
细绑线螺旋缠绕钢丝绳，网线松松夹在螺旋之间。
优点是连续均匀、没有局部应力集中，线贴着绳走不甩开。

C 弹力悬挂（30–60 元，最灵活，推荐）
每个挂点用硅胶弹力圈或 304 小弹簧把网线挂在钢丝绳上。

推荐 C 的原因：弹力件自动吸收长度差。提起来时钢丝绳只伸 0.1mm，而全部差额由弹力圈承担，网线永远接近零张力。额外好处是弹力件把线轻轻拉向绳，既保持松弛又不会甩开，同时解决缠绕问题。

材料红线：不能用普通橡皮筋，海水加紫外几周就会断。要用硅胶弹力圈、304 不锈钢小弹簧，或乳胶芯加编织外套的弹力绳。

推荐组合

1. 钢丝绳为主线，两端绳夹 ≥3 个
2. 每 60–80cm 一个弹力挂点，全网约 10–13 个
3. 两端各做一个松弛环，直径 ≥152mm、≥2 圈（这是 TxDOT 施工规范的值，用作应力释放环）
4. 靠近壳体的最后 30cm 完全不绑，保证力不穿进壳内
5. 余量按 8%，8m 线多留 64cm，分摊到 10 个间隔每段多 6.4cm 弧长

为什么这个结构算“灵活”

- 可拆装：弹力圈一摘就分解，不用剪扎带
- 自适应：长度差全由弹力件吸收，深度变化不用重调
- 单点可换：某个弹力圈老化，换一个就行
- 力可验证：摘线法 5 秒就能测出来

一个物理细节：USB 线 PVC 外皮密度 1.2–1.4 大于水，所以会自然下沉，下垂弧朝下不会自己飘上来。8m 线水中净重只有 40–60g，影响很小，不用特殊处理。



## ref 