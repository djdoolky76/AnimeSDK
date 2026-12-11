#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MarshalByRefObject.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Object; }
namespace System::Threading { class TimerCallback; }
namespace System::Threading { class Timer_Scheduler; }

#define SYSTEM_THREADING_TIMER_CHANGE_1_OFFSET UNITYSDK_OFFSET(0x1435C4E0)
#define SYSTEM_THREADING_TIMER_CHANGE_2_OFFSET UNITYSDK_OFFSET(0x1435C250)
#define SYSTEM_THREADING_TIMER_CHANGE_OFFSET UNITYSDK_OFFSET(0x1435C1C0)
#define SYSTEM_THREADING_TIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1435BC90)
#define SYSTEM_THREADING_TIMER_GETTIMEMONOTONIC_OFFSET UNITYSDK_OFFSET(0x1435C500)
#define SYSTEM_THREADING_TIMER_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x1435BDF0)
#define SYSTEM_THREADING_TIMER_INIT_OFFSET UNITYSDK_OFFSET(0x1435C000)
#define SYSTEM_THREADING_TIMER_KEEPROOTEDWHILESCHEDULED_OFFSET UNITYSDK_OFFSET(0x1435BC80)
#define SYSTEM_THREADING_TIMER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1435C070)
#define SYSTEM_THREADING_TIMER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1435C0E0)
#define SYSTEM_THREADING_TIMER__CTOR_OFFSET UNITYSDK_OFFSET(0x1435BF30)

namespace System::Threading
{
	inline static constexpr unsigned int Timer_TypeDefinitionIndex = 43107;

	class Timer : public ::System::MarshalByRefObject
	{
	public:
		::System::Threading::TimerCallback* callback; // 0x18
		::System::Object* state; // 0x20
		::System::Boolean is_dead; // 0x28
		::System::Boolean is_added; // 0x29
		::System::Boolean disposed; // 0x2A
		::System::Byte _padding0[0x5];
		::System::Int64 due_time_ms; // 0x30
		::System::Int64 period_ms; // 0x38
		::System::Int64 next_run; // 0x40

		::System::Void _ctor(::System::Threading::TimerCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::TimerCallback*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER__CTOR_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void _ctor_1(::System::Threading::TimerCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Int32 F3EECFEB405B4733, ::System::Int32 FADEAD14D278D499)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::TimerCallback*, ::System::Object*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER__CTOR_1_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81, F3EECFEB405B4733, FADEAD14D278D499);
		}

		::System::Void _ctor_2(::System::Threading::TimerCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::TimeSpan F3EECFEB405B4733, ::System::TimeSpan FADEAD14D278D499)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::TimerCallback*, ::System::Object*, ::System::TimeSpan, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER__CTOR_2_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81, F3EECFEB405B4733, FADEAD14D278D499);
		}

		::System::Void KeepRootedWhileScheduled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_KEEPROOTEDWHILESCHEDULED_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_DISPOSE_OFFSET))(this);
		}

		static ::System::Threading::Timer_Scheduler* get_scheduler()
		{
			return ((::System::Threading::Timer_Scheduler*(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_GET_SCHEDULER_OFFSET))();
		}

		::System::Boolean Change(::System::TimeSpan F3EECFEB405B4733, ::System::TimeSpan FADEAD14D278D499)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeSpan, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_CHANGE_OFFSET))(this, F3EECFEB405B4733, FADEAD14D278D499);
		}

		::System::Void Init(::System::Threading::TimerCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Int64 F3EECFEB405B4733, ::System::Int64 FADEAD14D278D499)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::TimerCallback*, ::System::Object*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_INIT_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81, F3EECFEB405B4733, FADEAD14D278D499);
		}

		::System::Boolean Change_1(::System::Int32 F3EECFEB405B4733, ::System::Int32 FADEAD14D278D499)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_CHANGE_1_OFFSET))(this, F3EECFEB405B4733, FADEAD14D278D499);
		}

		::System::Boolean Change_2(::System::Int64 F3EECFEB405B4733, ::System::Int64 FADEAD14D278D499, ::System::Boolean B2F74ABFCB1811C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_CHANGE_2_OFFSET))(this, F3EECFEB405B4733, FADEAD14D278D499, B2F74ABFCB1811C7);
		}

		static ::System::Int64 GetTimeMonotonic()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMER_GETTIMEMONOTONIC_OFFSET))();
		}
	};
}
