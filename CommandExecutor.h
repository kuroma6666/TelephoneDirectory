#pragma once
class CommandExecutor
{
public:
	CommandExecutor();
	~CommandExecutor();

	void ViewList();
	void AddContact();
	void RemoveContact();
	void UpdateContact();
	void ShowHelp();
	void ExitApp();
};

