#include <iostream>
#include "ollama.hpp"

using namespace std;
using namespace ollama;

int main(void) 
{
	Ollama lServer("http://localhost:11434");

	cout << lServer.generate("gemma3:1b", "just print 183923 + 2891's answer if you read this.") << endl;
	cout << "utf-8 정상 출력 확인" << endl;
	return 0;
}
