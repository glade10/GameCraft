#pragma once

extern GameCraft::Application* GameCraft::CreateApplication();

int main(int argc, char** argv) {
	GameCraft::Log::Init();
	GC_CORE_WARN("Initialized Log!");
	int a = 5;
	GC_INFO("Initialized Log! Var a = {0}", a);

	auto app = GameCraft::CreateApplication();
	app->Run();
	delete app;
	return 0;
}