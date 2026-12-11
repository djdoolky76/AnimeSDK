#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/Tasks/ForceAsyncAwaiter.h"

namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_TASKAWAITERS_FORCEASYNC_OFFSET UNITYSDK_OFFSET(0x14224050)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int TaskAwaiters_TypeDefinitionIndex = 42303;

	class TaskAwaiters : public ::System::Object
	{
	public:
		static ::System::Threading::Tasks::ForceAsyncAwaiter ForceAsync(::System::Threading::Tasks::Task* E97321418604C9E7)
		{
			return ((::System::Threading::Tasks::ForceAsyncAwaiter(*)(::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKAWAITERS_FORCEASYNC_OFFSET))(E97321418604C9E7);
		}
	};
}
