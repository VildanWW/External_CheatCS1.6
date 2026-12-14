#pragma once
#include <Windows.h>

namespace External_Cheat {
	namespace Core {
		class ProcessHandler {
		private:
			HANDLE hProcess = nullptr;
			DWORD procId = 0;
			HWND hwnd = nullptr;

			uintptr_t FindModuleAddress(DWORD procId, const wchar_t* modName) noexcept;

			bool AttachToProcess() noexcept;
			void Shutdown() noexcept;
		public:
			ProcessHandler() = default;
			~ProcessHandler();

			ProcessHandler(const ProcessHandler& other) = delete;
			ProcessHandler& operator=(const ProcessHandler& other) = delete;
			ProcessHandler(ProcessHandler&& other) = delete;
			ProcessHandler& operator=(ProcessHandler&& other) = delete;

			bool Initializiting() noexcept;

			HANDLE GetHandle() const noexcept { return hProcess; }
			DWORD GetPid() const noexcept { return procId; }
			HWND GetHwnd() const noexcept { return hwnd; }
		};
	}
}