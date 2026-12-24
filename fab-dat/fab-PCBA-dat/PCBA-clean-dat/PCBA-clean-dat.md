

# PCBA-clean-dat

- [[fab-PCBA-dat]] - [[PCBA-clean-dat]]

- [[fab-soldering-materials-dat]] - [[fab-PCB-soldering-tools-dat]]

- [[PCB-cleaner-dat]] - [[PCB-clean-dat]] - [[PCB-adhesive-dat]] - [[fab-dat]]


- the goal of the PCB cleanning is to clean the PCB flux on the board - [[soldering-flux-dat]]

- clean the board before PTH soldering 

- use tools like `kitchen brush` / `toothbrush` to clean the board, and use clean cloth to dry the board




一句话原因

99% IPA 没有失效；问题在于：你用的“焊油”多半不是松香，而是凡士林/矿物油基的膏体；IPA 不是它的溶剂。IPA 刷板时只会把油推开、稀释、摊平；IPA 一蒸发，油又原样摊成均匀的一层——这就是你看到的“厚厚一层油”，而且比焊完时更均匀。

## error detection 逐条拆

1️⃣ 溶剂不匹配（最可能）
国内便宜的“焊油 / 免洗助焊膏”很多是凡士林（petrolatum）+ 活性剂的油膏，不是松香膏。
凡士林在 PubChem 的溶解度记录写得很清楚：practically insoluble in water, glycerol, alcohol；只溶于 benzene、chloroform、ether、petroleum ether、矿物油。
→ IPA 是极性醇溶剂，对凡士林型油膏基本不溶。
外国同行也踩过同一坑：“cheap vaseline-based petrolatum flux which is greasy as hell… IPA just smears it around”。

2️⃣ IPA 只是“搬运工”，不是“清理工”
即使对可溶的松香，IPA 也只是溶解后让它散开；溶剂一蒸发，溶掉的树脂会原样沉淀回板面（Reddit 上那句经典：“It only dissolves, it does not magically make the flux disappear”）。
正确方式必须在 IPA 还湿的时候把它吸走或吹走（无尘布按压吸、气枪从板边吹走），而不是擦完让板自然风干。

3️⃣ 你擦的方法把油摊开了
IPA 挥发极快，薄薄一层几秒就干；刷子/布把油擦了又涂回去（布越擦越饱和 = 拿着油在刷板）。洗完“更油”就是这个原因。

4️⃣ 高温后的助焊剂变了性
热风枪/烙铁反复加热会让松香氧化、聚合成深色不溶膜，IPA 溶解度大幅下降（eevblog 上有人“煮沸 IPA 10 分钟都只是起皮脱落、不进入溶液”）。

5️⃣ IPA 吸湿 / 不纯
IPA 吸湿（Chemtronics 原话：IPA is hygroscopic … heavily diluted IPA is a poor solvent for rosin-based fluxes）。开封久放的瓶、或买的是 95% 而非 99%，含水就会更糟，还会引出白色残留。
自查：滴一滴在干净玻璃上自然挥发——干后若有灰白/油痕，说明不纯。

10 秒判别你是哪种油

板上一块残渣，取棉签蘸 99% IPA：

- 擦下去变清、发黏但不留光油 → 松香/树脂型 → 用下面「方案 A」
- 只是变小、变薄、面积扩散、还是油 → 凡士林/硅油/矿物油型 → IPA 基本放弃，用「方案 B」

## 方案 A：松香/树脂型（IPA 可用，但要换手法）

① 干布先擦掉表面厚油（物理去除越多越好）
② 大量 IPA 淹没板面，泡 10–30 秒（不是点擦）
③ 趁湿用 ESD 刷轻刷 → 立刻用无尘布按压吸走（不是来回擦）
④ 再冲一次干净 IPA、再吸走 —— 重复 2–3 次，每次换干净布面
⑤ 气枪从板边吹走边角残留；竖放晾干

关键：“淹 → 泡 → 刷 → 湿吸 → 冲”，绝不让 IPA 自然风干收尾。
（温热 IPA 40–50℃ 溶解力好一些，但闪点只有 12℃，务必断热风/断电后再做。）

## 方案 B：凡士林/油基（IPA 解决不了，要换溶剂）

1. 先干刮：厚油先用棉签/无尘布/牙签轻轻刮掉表层（这一步能省掉 70% 溶剂）
2. 换溶剂：用专用助焊剂清洗剂 / 洗板水（Flux Remover，含正己烷、醇醚、酯类的混合溶剂，如 Chemtronics Flux-Off）。国内淘宝“环保洗板水”也可以。
   - 注意：丙酮能溶凡士林但会咬 ABS/PC 塑料接插件、溶掉丝印、伤洗过的表面，只作最后手段且避开 JST 座和按键
   - 石油醚/正己烷就是凡士林的溶解剂，但极易燃，需要通风+远离火源
3. 手法同方案 A：湿地刷、趁湿吸走、重复几次
4. 最后用一批干净的 IPA 漂洗一遍，把混合溶剂带走（减少残留毒性/离子）
5. 别用超声波（之前已提醒：ESP32 模块、蜂鸣器、电解电容那侧不友好），也不需要

洗到什么程度算完

- 目视：没有连续的“油光带”，尤其芯片引脚根部、0.5mm pitch 之间
- 水膜测试（Chemtronics 法）：滴一滴纯水，然后倾斜板子，水膜连续铺开 = 表面能恢复了
- 你这块板（ESP32 小船控制板）有 20kΩ 级高阻分压节点，必须洗干净：洗净后测 IO34 分压节点 → GND，应该接近设计值（约 20kΩ 量级），若明显偏低说明还有残留导电膜

一句话建议

买一小罐助焊剂清洗剂（Flux Remover），十几块，专门对“油基焊油”的；99% IPA 留着做最后漂洗或擦普通松香。IPA 没坏，是它对付不了这块“油”。

来源：PubChem Petrolatum 溶解度（practically insoluble in … alcohol）、Chemtronics《White Residues on PCBs》（IPA 吸湿、稀释后对松香溶解差）、eevblog《Myth busting solder-flux cleaning with isopropanol》（溶剂要量大、要冲走）、Reddit r/AskElectronics 讨论（凡士林膏 IPA 只是摊开）。



## ref 

- [[PCB]] - [[fab-PCBA]] - [[PCB-dat]] - 