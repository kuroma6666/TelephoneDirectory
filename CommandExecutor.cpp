#include "CommandExecutor.h"
#include <iostream>

CommandExecutor::CommandExecutor()
{
}

CommandExecutor::~CommandExecutor()
{
}

void CommandExecutor::ViewList() { std::cout << "[list] (not implemented yet)\n"; }
void CommandExecutor::AddContact() { std::cout << "[add] (not implemented yet)\n"; }
void CommandExecutor::RemoveContact() { std::cout << "[delete] (not implemented yet)\n"; }
void CommandExecutor::UpdateContact() { std::cout << "[update] (not implemented yet)\n"; }
void CommandExecutor::ShowHelp() { std::cout << "Commands: list, add, delete, update, help, exit\n"; }
void CommandExecutor::ExitApp() { std::cout << "Bye.\n"; }