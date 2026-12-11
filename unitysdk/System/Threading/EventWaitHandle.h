#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/EventResetMode.h"
#include "unitysdk/System/Threading/WaitHandle.h"

namespace System { class String; }

#define SYSTEM_THREADING_EVENTWAITHANDLE_RESET_OFFSET UNITYSDK_OFFSET(0x14354850)
#define SYSTEM_THREADING_EVENTWAITHANDLE_SET_OFFSET UNITYSDK_OFFSET(0x14355010)
#define SYSTEM_THREADING_EVENTWAITHANDLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143545F0)
#define SYSTEM_THREADING_EVENTWAITHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x143545E0)

namespace System::Threading
{
	inline static constexpr unsigned int EventWaitHandle_TypeDefinitionIndex = 43083;

	class EventWaitHandle : public ::System::Threading::WaitHandle
	{
	public:
		::System::Void _ctor(::System::Boolean A037E476EE746B45, ::System::Threading::EventResetMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Threading::EventResetMode))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_EVENTWAITHANDLE__CTOR_OFFSET))(this, A037E476EE746B45, AD0883B4E44D676B);
		}

		::System::Void _ctor_1(::System::Boolean A037E476EE746B45, ::System::Threading::EventResetMode AD0883B4E44D676B, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Threading::EventResetMode, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_EVENTWAITHANDLE__CTOR_1_OFFSET))(this, A037E476EE746B45, AD0883B4E44D676B, E72BDBB74FF9E4A2);
		}

		::System::Boolean Reset()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_EVENTWAITHANDLE_RESET_OFFSET))(this);
		}

		::System::Boolean Set()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_EVENTWAITHANDLE_SET_OFFSET))(this);
		}
	};
}
