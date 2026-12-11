#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/ManualResetEventSlim.h"

namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET UNITYSDK_OFFSET(0x143ACB00)
#define SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_INVOKE_OFFSET UNITYSDK_OFFSET(0x143ACAD0)
#define SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES__CTOR_OFFSET UNITYSDK_OFFSET(0x143AC9C0)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int Task_SetOnCountdownMres_TypeDefinitionIndex = 43294;

	class Task_SetOnCountdownMres : public ::System::Threading::ManualResetEventSlim
	{
	public:
		::System::Int32 _count; // 0x28

		::System::Void _ctor(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES__CTOR_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void Invoke(::System::Threading::Tasks::Task* B4EF26E6CEF359CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_INVOKE_OFFSET))(this, B4EF26E6CEF359CC);
		}

		::System::Boolean get_InvokeMayRunArbitraryCode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET))(this);
		}
	};
}
