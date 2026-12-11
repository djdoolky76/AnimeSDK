#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/TimerThread_Queue.h"

namespace System { class Object; }
namespace System::Net { class TimerThread_Callback; }
namespace System::Net { class TimerThread_Timer; }
namespace System::Net { class TimerThread_TimerNode; }

#define SYSTEM_NET_TIMERTHREAD_TIMERQUEUE_CREATETIMER_OFFSET UNITYSDK_OFFSET(0x14A1BE40)
#define SYSTEM_NET_TIMERTHREAD_TIMERQUEUE_FIRE_OFFSET UNITYSDK_OFFSET(0x14A1B430)
#define SYSTEM_NET_TIMERTHREAD_TIMERQUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1A6E0)

namespace System::Net
{
	inline static constexpr unsigned int TimerThread_TimerQueue_TypeDefinitionIndex = 49936;

	class TimerThread_TimerQueue : public ::System::Net::TimerThread_Queue
	{
	public:
		::System::Net::TimerThread_TimerNode* m_Timers; // 0x18
		::System::IntPtr m_ThisHandle; // 0x20

		::System::Void _ctor(::System::Int32 ACE4D57438E1D191)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_TIMERTHREAD_TIMERQUEUE__CTOR_OFFSET))(this, ACE4D57438E1D191);
		}

		::System::Net::TimerThread_Timer* CreateTimer(::System::Net::TimerThread_Callback* B3D271288425E9AB, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Net::TimerThread_Timer*(*)(::PVOID, ::System::Net::TimerThread_Callback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TIMERTHREAD_TIMERQUEUE_CREATETIMER_OFFSET))(this, B3D271288425E9AB, EFF8DE3240CAF48C);
		}

		::System::Boolean Fire(::System::Int32& AA4719FDF9883E94)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_TIMERTHREAD_TIMERQUEUE_FIRE_OFFSET))(this, AA4719FDF9883E94);
		}
	};
}
