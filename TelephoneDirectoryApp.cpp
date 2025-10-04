#include "TelephoneDirectoryApp.h"
#include "CommandFactory.h"
#include "CommandDispatcher.h"
#include <iostream>
#include <thread>
#include <chrono>


void TelephoneDirectoryApp::TelephoneDirectoryAppThread()
{
	std::cout << "Telephone Directory App is running..." << std::endl;

	while (true)
	{
		std::this_thread::sleep_for(std::chrono::seconds(5));
	}
}


void TelephoneDirectoryApp::execute()
{
	CommandFactory::Initialize();
	std::thread appThread(TelephoneDirectoryAppThread);
	appThread.detach(); // または appThread.join();
}



int main()
{
	TelephoneDirectoryApp app;
	app.execute();
	CommandDispatcher dispatcher;
	dispatcher.run();
	return 0;
}