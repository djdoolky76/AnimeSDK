#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_TIMERTHREAD_QUEUE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x14A1BC60)
#define SYSTEM_NET_TIMERTHREAD_QUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1BC50)

namespace System::Net
{
	inline static constexpr unsigned int TimerThread_Queue_TypeDefinitionIndex = 49933;

	class TimerThread_Queue : public ::System::Object
	{
	public:
		::System::Int32 m_DurationMilliseconds; // 0x10

		::System::Void _ctor(::System::Int32 ACE4D57438E1D191)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_TIMERTHREAD_QUEUE__CTOR_OFFSET))(this, ACE4D57438E1D191);
		}

		::System::Int32 get_Duration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_TIMERTHREAD_QUEUE_GET_DURATION_OFFSET))(this);
		}
	};
}
