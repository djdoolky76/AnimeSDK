#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET UNITYSDK_OFFSET(0x143AD0F0)
#define SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE_GET_SHOULDNOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET UNITYSDK_OFFSET(0x143AD050)
#define SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE_INVOKE_OFFSET UNITYSDK_OFFSET(0x143ACC50)
#define SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE__CTOR_OFFSET UNITYSDK_OFFSET(0x143AC820)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int Task_WhenAllPromise_TypeDefinitionIndex = 43296;

	class Task_WhenAllPromise
	{
	public:
		::Il2CppArray<::System::Threading::Tasks::Task*>* m_tasks; // 0x50
		::System::Int32 m_count; // 0x58

		::System::Void _ctor(::Il2CppArray<::System::Threading::Tasks::Task*>* A34ED19B7B19021A)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Threading::Tasks::Task*>*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE__CTOR_OFFSET))(this, A34ED19B7B19021A);
		}

		::System::Void Invoke(::System::Threading::Tasks::Task* A3D02A4D05CB4E8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE_INVOKE_OFFSET))(this, A3D02A4D05CB4E8A);
		}

		::System::Boolean get_ShouldNotifyDebuggerOfWaitCompletion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE_GET_SHOULDNOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET))(this);
		}

		::System::Boolean get_InvokeMayRunArbitraryCode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_WHENALLPROMISE_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET))(this);
		}
	};
}
