# Makefile 使用メモ

## 1. この Makefile について
この Makefile は、自作 `ft_printf` を静的ライブラリ `libftprintf.a` としてビルドし、  
そのライブラリを用いたテストプログラム `test1` を生成するためのものです。

ソースファイルの管理は **Makefile に記述されたパスを正とし**、  
本ドキュメントでは **ファイル単位の列挙は行いません**。

---

## 2. 前提ディレクトリ構成
本 Makefile は、以下のディレクトリ構成を前提としています。

.
├── main\
├── prepare_stack_a\
├── push_swap_lib\
│   ├── ft_printf\
│   │   ├── ft_printf_utils\
│   │   └── print_var\
│   └── libft\
├── push_swap_utils\
├── sort_and_print\
│   ├── print_moves\
│   ├── rules\
│   └── sort_algolism\
└── test\
    ├── test_utills\
    └── test1


※ 実際にビルドされる `.c` ファイルの一覧は  
　Makefile 内を参照してください。

---


---

## 3. コンパイル設定
- コンパイラ：`cc`
- コンパイルフラグ：
  - `-Wall`
  - `-Wextra`
  - `-Werror`

---

## include パス
- `push_swap_lib/ft_printf`
- `test/test1`

---

## 生成物
- 静的ライブラリ
  - `libftprintf.a`
- 実行ファイル
  - `test1`
  - 出力先：リポジトリルート

---

## Make ターゲット一覧

### ビルド系
- `all`
  - `test1` をビルド
- `printf`
  - `libftprintf.a` をビルド
- `test1`
  - テスト用実行ファイルをビルド

### クリーン系
- `clean`
  - すべての `.o` を削除
- `fclean`
  - `.o`
  - `libftprintf.a`
  - `test1`
- `re`
  - `fclean`
  - `all`

---

## ビルドルール方針
- `.c` と同じディレクトリに `.o` を生成
- ディレクトリ構造は維持
- 静的ライブラリは `ar rcs` で生成
- 実行ファイルはrootに生成されます

---

## 運用ルール
- ソース追加時
  - Makefile の変数を修正
- パス変更時
  - Makefile を修正
- ファイル一覧
  - Makefile を正とする
- 本ファイル
  - 使用条件・ルールのみ記載

---

## 拡張予定（追記用）
- test ターゲット追加
- debug ターゲット追加
- 他ライブラリ統合
