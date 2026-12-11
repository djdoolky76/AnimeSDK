#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT_RESET_OFFSET UNITYSDK_OFFSET(0x14AF9B30)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT_SET_OFFSET UNITYSDK_OFFSET(0x14AF9170)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT_WAITASYNC_OFFSET UNITYSDK_OFFSET(0x14AFB8D0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF9870)

namespace System::Net
{
	inline static constexpr unsigned int ServicePointScheduler_AsyncManualResetEvent_TypeDefinitionIndex = 50615;

	class ServicePointScheduler_AsyncManualResetEvent : public ::System::Object
	{
	public:
		::System::Threading::Tasks::TaskCompletionSource_1<::System::Boolean>* m_tcs; // 0x10

		::System::Void _ctor(::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT__CTOR_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* WaitAsync(::System::Int32 ECCD775107E23179)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT_WAITASYNC_OFFSET))(this, ECCD775107E23179);
		}

		::System::Void Set()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT_SET_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT_RESET_OFFSET))(this);
		}
	};
}
