#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Handles.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ConsoleKeyInfo.h"
#include "unitysdk/System/ConsoleScreenBufferInfo.h"
#include "unitysdk/System/InputRecord.h"

#define SYSTEM_WINDOWSCONSOLEDRIVER_GETCONSOLESCREENBUFFERINFO_OFFSET UNITYSDK_OFFSET(0x141773B0)
#define SYSTEM_WINDOWSCONSOLEDRIVER_GETSTDHANDLE_OFFSET UNITYSDK_OFFSET(0x141772F0)
#define SYSTEM_WINDOWSCONSOLEDRIVER_ISMODIFIERKEY_OFFSET UNITYSDK_OFFSET(0x14177800)
#define SYSTEM_WINDOWSCONSOLEDRIVER_READCONSOLEINPUT_OFFSET UNITYSDK_OFFSET(0x14177480)
#define SYSTEM_WINDOWSCONSOLEDRIVER_READKEY_OFFSET UNITYSDK_OFFSET(0x141775C0)
#define SYSTEM_WINDOWSCONSOLEDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0x141770A0)

namespace System
{
	inline static constexpr unsigned int WindowsConsoleDriver_TypeDefinitionIndex = 41861;

	class WindowsConsoleDriver : public ::System::Object
	{
	public:
		::System::IntPtr inputHandle; // 0x10
		::System::IntPtr outputHandle; // 0x18
		::System::Int16 defaultAttribute; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_WINDOWSCONSOLEDRIVER__CTOR_OFFSET))(this);
		}

		static ::System::IntPtr GetStdHandle(::System::Handles E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::Handles))((::PBYTE)hIl2Cpp + SYSTEM_WINDOWSCONSOLEDRIVER_GETSTDHANDLE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean ReadConsoleInput(::System::IntPtr E60C781D5FF2FD9B, ::System::InputRecord& F9C291AAA6D3D08C, ::System::Int32 A766843D968F3F74, ::System::Int32& F471EEC339D2C6E3)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::InputRecord&, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_WINDOWSCONSOLEDRIVER_READCONSOLEINPUT_OFFSET))(E60C781D5FF2FD9B, F9C291AAA6D3D08C, A766843D968F3F74, F471EEC339D2C6E3);
		}

		::System::ConsoleKeyInfo ReadKey(::System::Boolean BF58FB4ADD456F38)
		{
			return ((::System::ConsoleKeyInfo(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_WINDOWSCONSOLEDRIVER_READKEY_OFFSET))(this, BF58FB4ADD456F38);
		}

		static ::System::Boolean GetConsoleScreenBufferInfo(::System::IntPtr E60C781D5FF2FD9B, ::System::ConsoleScreenBufferInfo& B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::ConsoleScreenBufferInfo&))((::PBYTE)hIl2Cpp + SYSTEM_WINDOWSCONSOLEDRIVER_GETCONSOLESCREENBUFFERINFO_OFFSET))(E60C781D5FF2FD9B, B3024CD6CFE45067);
		}

		static ::System::Boolean IsModifierKey(::System::Int16 F7F2F746A528A537)
		{
			return ((::System::Boolean(*)(::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_WINDOWSCONSOLEDRIVER_ISMODIFIERKEY_OFFSET))(F7F2F746A528A537);
		}
	};
}
