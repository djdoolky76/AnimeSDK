#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ConsoleSpecialKey.h"
#include "unitysdk/System/EventArgs.h"

#define SYSTEM_CONSOLECANCELEVENTARGS_GET_CANCEL_OFFSET UNITYSDK_OFFSET(0x141D3E70)
#define SYSTEM_CONSOLECANCELEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141D3EC0)
#define SYSTEM_CONSOLECANCELEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x141D3E80)

namespace System
{
	inline static constexpr unsigned int ConsoleCancelEventArgs_TypeDefinitionIndex = 42080;

	class ConsoleCancelEventArgs : public ::System::EventArgs
	{
	public:
		::System::Boolean _Cancel_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::ConsoleSpecialKey _type; // 0x14

		::System::Void _ctor(::System::ConsoleSpecialKey F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::ConsoleSpecialKey))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLECANCELEVENTARGS__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLECANCELEVENTARGS__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_Cancel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLECANCELEVENTARGS_GET_CANCEL_OFFSET))(this);
		}
	};
}
