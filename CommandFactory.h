#pragma once

#include "CommandType.h"
#include "CommandExecutor.h"

#include <string>
#include <array>

class CommandExecutor;

class CommandFactory
{
	typedef struct CommandData
	{
		CommandTypes::Type type;
		std::string name;
		std::string description;
		void (CommandExecutor::* execute)() = nullptr; // コマンド実行関数へのポインタ
	} CommandData;

public:

	static std::array<CommandData, (size_t)CommandTypes::Type::MAX_NUM> commandData;

	CommandFactory();
	~CommandFactory();

	static void Initialize();
	static CommandData GetCommandData(CommandTypes::Type type);
	static CommandTypes::Type GetCommandType(std::string name);
	static std::string GetCommandName(CommandTypes::Type type);
	static std::string GetCommandDescription(CommandTypes::Type type);
};
