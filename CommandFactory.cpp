#include "CommandFactory.h"
#include "CommandExecutor.h"
#include <array>
#include <ranges>
#include <algorithm>
#include <cctype>

CommandFactory::CommandFactory()
{
	Initialize();
}

CommandFactory::~CommandFactory()
{
}

std::array<CommandFactory::CommandData,
	static_cast<size_t>(CommandTypes::Type::MAX_NUM)> CommandFactory::commandData{};

/// <summary>
/// 各コマンドのデータを初期化
/// </summary>
void CommandFactory::Initialize()
{
	// コマンドデータをテーブル形式で初期化
	auto& t = commandData;
	t.fill({ CommandTypes::Type::Unknown, "", "", nullptr });

	t[static_cast<size_t>(CommandTypes::Type::List)] = { CommandTypes::Type::List,   "list",   "List all contacts",    &CommandExecutor::ViewList };
	t[static_cast<size_t>(CommandTypes::Type::Add)] = { CommandTypes::Type::Add,    "add",    "Add a new contact",     &CommandExecutor::AddContact };
	t[static_cast<size_t>(CommandTypes::Type::Delete)] = { CommandTypes::Type::Delete, "delete", "Remove a contact",      &CommandExecutor::RemoveContact };
	t[static_cast<size_t>(CommandTypes::Type::Update)] = { CommandTypes::Type::Update, "update", "Update a contact",      &CommandExecutor::UpdateContact };
	t[static_cast<size_t>(CommandTypes::Type::Help)] = { CommandTypes::Type::Help,   "help",   "Show help",             &CommandExecutor::ShowHelp };
	t[static_cast<size_t>(CommandTypes::Type::Exit)] = { CommandTypes::Type::Exit,   "exit",   "Exit application",      &CommandExecutor::ExitApp };
	t[static_cast<size_t>(CommandTypes::Type::Unknown)] = { CommandTypes::Type::Unknown,"unknown","Unknown command",        nullptr };

}

CommandFactory::CommandData CommandFactory::GetCommandData(CommandTypes::Type type)
{
	auto idx = static_cast<size_t>(type);
	if (idx >= commandData.size()) return commandData[static_cast<size_t>(CommandTypes::Type::Unknown)];
	return commandData[idx];
}

CommandTypes::Type CommandFactory::GetCommandType(std::string name)
{
	// std::transformで小文字化
	std::string key = name;
	std::transform(key.begin(), key.end(), key.begin(), [](unsigned char c) { return std::tolower(c); });
	for (const auto& cd : commandData) {
		std::string cdNameLower = cd.name;
		std::transform(cdNameLower.begin(), cdNameLower.end(), cdNameLower.begin(), [](unsigned char c) { return std::tolower(c); });
		if (!cd.name.empty() && cdNameLower == key) return cd.type;
	}
	return CommandTypes::Type::Unknown;

}


std::string CommandFactory::GetCommandName(CommandTypes::Type type)
{
	return GetCommandData(type).name;
}

std::string CommandFactory::GetCommandDescription(CommandTypes::Type type)
{
	return GetCommandData(type).description;
}