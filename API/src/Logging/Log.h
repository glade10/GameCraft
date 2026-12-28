#pragma once
#include <memory>
#include "../Core.h"
#include <spdlog/spdlog.h>
#include <spdlog/sinks/stdout_color_sinks.h>

namespace GameCraft {
	class GCAPI Log {
	public:
		static void Init();
		inline static std::shared_ptr<spdlog::logger>& GetCoreLogger() { return s_CoreLogger; }
		inline static std::shared_ptr<spdlog::logger>& GetClientLogger() { return s_ClientLogger; }
	private:
		static std::shared_ptr<spdlog::logger> s_CoreLogger;
		static std::shared_ptr<spdlog::logger> s_ClientLogger;
	};
}
#ifdef GC_DEBUG
//Core Logging macros
#define GC_CORE_TRACE(...)    GameCraft::Log::GetCoreLogger()->trace(__VA_ARGS__)
#define GC_CORE_INFO(...)     GameCraft::Log::GetCoreLogger()->info(__VA_ARGS__)
#define GC_CORE_WARN(...)     GameCraft::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define GC_CORE_ERROR(...)    GameCraft::Log::GetCoreLogger()->error(__VA_ARGS__)
#define GC_CORE_FATAL(...)    GameCraft::Log::GetCoreLogger()->critical(__VA_ARGS__)

//Client Logging macros
#define GC_TRACE(...)         GameCraft::Log::GetClientLogger()->trace(__VA_ARGS__)
#define GC_INFO(...)          GameCraft::Log::GetClientLogger()->info(__VA_ARGS__)
#define GC_WARN(...)          GameCraft::Log::GetClientLogger()->warn(__VA_ARGS__)
#define GC_ERROR(...)         GameCraft::Log::GetClientLogger()->error(__VA_ARGS__)
#define GC_FATAL(...)         GameCraft::Log::GetClientLogger()->critical(__VA_ARGS__)
#elif defined(GC_RELEASE)
//Core Logging macros
#define GC_CORE_TRACE(...)
#define GC_CORE_INFO(...)
#define GC_CORE_WARN(...)
#define GC_CORE_ERROR(...)
#define GC_CORE_FATAL(...)

//Client Logging macros
#define GC_TRACE(...)
#define GC_INFO(...)
#define GC_WARN(...)
#define GC_ERROR(...)
#define GC_FATAL(...)
#else
#error "Neither GC_DEBUG nor GC_RELEASE is defined!"
#endif