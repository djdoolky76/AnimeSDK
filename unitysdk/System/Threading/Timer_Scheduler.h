#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class ManualResetEvent; }
namespace System::Threading { class Timer; }

#define SYSTEM_THREADING_TIMER_SCHEDULER_ADD_OFFSET UNITYSDK_OFFSET(0x1435D0B0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_CHANGE_OFFSET UNITYSDK_OFFSET(0x1435C510)
#define SYSTEM_THREADING_TIMER_SCHEDULER_FIRETIMER_OFFSET UNITYSDK_OFFSET(0x1435D240)
#define SYSTEM_THREADING_TIMER_SCHEDULER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1435CFC0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_INITSCHEDULER_OFFSET UNITYSDK_OFFSET(0x1435C790)
#define SYSTEM_THREADING_TIMER_SCHEDULER_INTERNALREMOVE_OFFSET UNITYSDK_OFFSET(0x1435D090)
#define SYSTEM_THREADING_TIMER_SCHEDULER_REMOVE_OFFSET UNITYSDK_OFFSET(0x1435BE60)
#define SYSTEM_THREADING_TIMER_SCHEDULER_RUNSCHEDULERLOOP_OFFSET UNITYSDK_OFFSET(0x1435CB30)
#define SYSTEM_THREADING_TIMER_SCHEDULER_SCHEDULERTHREAD_OFFSET UNITYSDK_OFFSET(0x1435C8E0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_TIMERCB_OFFSET UNITYSDK_OFFSET(0x1435D1D0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_WAKEUPSCHEDULER_OFFSET UNITYSDK_OFFSET(0x1435C880)
#define SYSTEM_THREADING_TIMER_SCHEDULER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1435D310)
#define SYSTEM_THREADING_TIMER_SCHEDULER__CTOR_OFFSET UNITYSDK_OFFSET(0x1435D000)

namespace System::Threading
{
	inline static constexpr unsigned int Timer_Scheduler_TypeDefinitionIndex = 43106;

	class Timer_Scheduler : public ::System::Object
	{
	public:
		static ::System::Threading::Timer_Scheduler** StaticGet_instance()
		{
			return (::System::Threading::Timer_Scheduler**)Il2CppClass::FromTypeDefinitionIndex(Timer_Scheduler_TypeDefinitionIndex)->GetStaticField(0x2CDD8, 2);
		}
		::System::Threading::ManualResetEvent* changed; // 0x10
		::System::Collections::Generic::List_1<::System::Threading::Timer*>* list; // 0x18
		::System::Boolean needReSort; // 0x20
		::System::Byte _padding0[0x7];
		::System::Int64 current_next_run; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER__CCTOR_OFFSET))();
		}

		::System::Void InitScheduler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_INITSCHEDULER_OFFSET))(this);
		}

		::System::Void WakeupScheduler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_WAKEUPSCHEDULER_OFFSET))(this);
		}

		::System::Void SchedulerThread()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_SCHEDULERTHREAD_OFFSET))(this);
		}

		static ::System::Threading::Timer_Scheduler* get_Instance()
		{
			return ((::System::Threading::Timer_Scheduler*(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_GET_INSTANCE_OFFSET))();
		}

		::System::Void Remove(::System::Threading::Timer* B40C6EB20E7FBBC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Timer*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_REMOVE_OFFSET))(this, B40C6EB20E7FBBC7);
		}

		::System::Void Change(::System::Threading::Timer* B40C6EB20E7FBBC7, ::System::Int64 BFCD0EE190020DBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Timer*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_CHANGE_OFFSET))(this, B40C6EB20E7FBBC7, BFCD0EE190020DBB);
		}

		::System::Void Add(::System::Threading::Timer* B40C6EB20E7FBBC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Timer*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_ADD_OFFSET))(this, B40C6EB20E7FBBC7);
		}

		::System::Void InternalRemove(::System::Threading::Timer* B40C6EB20E7FBBC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Timer*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_INTERNALREMOVE_OFFSET))(this, B40C6EB20E7FBBC7);
		}

		static ::System::Void TimerCB(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_TIMERCB_OFFSET))(F16C4ECA8B1113D9);
		}

		::System::Void FireTimer(::System::Threading::Timer* B40C6EB20E7FBBC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Timer*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_FIRETIMER_OFFSET))(this, B40C6EB20E7FBBC7);
		}

		::System::Int32 RunSchedulerLoop()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_SCHEDULER_RUNSCHEDULERLOOP_OFFSET))(this);
		}
	};
}
