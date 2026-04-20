#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <unordered_set>

using namespace std;

// 存储当前所有有效的宏定义
unordered_map<string, string> macros;

// 判断字符是否是合法的标识符组成字符（大小写字母、数字、下划线）
bool is_ident_char(char c) {
	return isalnum(c) || c == '_';
}

// 核心的宏展开递归函数
string expand(const string& s, unordered_set<string>& active) {
	string result = "";
	int i = 0;
	int n = s.length();
	
	while (i < n) {
		if (is_ident_char(s[i])) {
			// 提取完整的标识符
			int j = i;
			while (j < n && is_ident_char(s[j])) {
				j++;
			}
			string id = s.substr(i, j - i);
			
			// 如果是有效的宏，且没有处于正在展开的状态
			if (macros.count(id) && !active.count(id)) {
				active.insert(id);                         // 标记进入展开状态
				result += expand(macros[id], active);      // 递归展开它的内容
				active.erase(id);                          // 展开结束，移除状态
			} else {
				// 未定义的标识符，或遇到了递归自身的宏，原样保留
				result += id;
			}
			i = j; // 推进指针
		} else {
			// 其他字符（标点符号、空格等），直接原样输出
			result += s[i];
			i++;
		}
	}
	
	return result;
}

int main() {
	// 优化输入输出流
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int n;
	if (!(cin >> n)) return 0;
	
	string line;
	getline(cin, line); // 读取 n 后面的换行符
	
	for (int i = 0; i < n; i++) {
		getline(cin, line);
		
		if (line.empty()) {
			cout << '\n';
			continue;
		}
		
		// 处理预处理命令
		if (line[0] == '#') {
			if (line.substr(0, 8) == "#define ") {
				// 解析 #define <name> <content>
				size_t space_pos = line.find(' ', 8);
				if (space_pos != string::npos) {
					string name = line.substr(8, space_pos - 8);
					string content = line.substr(space_pos + 1);
					macros[name] = content;
				} else {
					// 没有 content 的情况
					string name = line.substr(8);
					macros[name] = "";
				}
			} else if (line.substr(0, 7) == "#undef ") {
				// 解析 #undef <name>
				string name = line.substr(7);
				macros.erase(name);
			}
			// 预处理命令变成空行
			cout << '\n';
		} else {
			// 普通文本，进行宏展开
			unordered_set<string> active;
			cout << expand(line, active) << '\n';
		}
	}
	
	return 0;
}
