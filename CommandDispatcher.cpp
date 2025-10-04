#include "CommandDispatcher.h"
#include "CommandFactory.h"
#include "CommandExecutor.h"
#include <iostream>
#include <sstream>

void CommandDispatcher::run() {
	CommandExecutor exec;
	std::string line;
	for (;;) {
		std::cout << "> ";
		if (!std::getline(std::cin, line)) break;

		std::istringstream iss(line);
		std::string cmd; iss >> cmd;
		if (cmd.empty()) continue;

		auto type = CommandFactory::GetCommandType(cmd);
		auto cd = CommandFactory::GetCommandData(type);

		if (cd.execute) {
			(exec.*(cd.execute))();
			if (type == CommandTypes::Type::Exit) break;
		}
		else {
			std::cout << "Unknown command. Type 'help'.\n";
		}
	}
}