#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Threading { class Timer; }

#define SYSTEM_THREADING_TIMER_TIMERCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1435C750)
#define SYSTEM_THREADING_TIMER_TIMERCOMPARER_SYSTEM_COLLECTIONS_ICOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1435C6D0)

namespace System::Threading
{
	inline static constexpr unsigned int Timer_TimerComparer_TypeDefinitionIndex = 43105;

	struct alignas(4) Timer_TimerComparer
	{
		::System::Int32 System_Collections_IComparer_Compare(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_TIMERCOMPARER_SYSTEM_COLLECTIONS_ICOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 Compare(::System::Threading::Timer* ED7321C78C78B4B8, ::System::Threading::Timer* F0D9516E2F9012DE)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Threading::Timer*, ::System::Threading::Timer*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_TIMERCOMPARER_COMPARE_OFFSET))(this, ED7321C78C78B4B8, F0D9516E2F9012DE);
		}
	};
}
