#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class LowLevelListWithIList_1; }
namespace System::Threading { class ExecutionContext; }
namespace System::Threading { class ManualResetEventSlim; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { class TaskExceptionHolder; }

#define SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_SETCOMPLETED_OFFSET UNITYSDK_OFFSET(0x143A6D20)
#define SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_UNREGISTERCANCELLATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x143A6D40)
#define SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES__CTOR_OFFSET UNITYSDK_OFFSET(0x143A89D0)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int Task_ContingentProperties_TypeDefinitionIndex = 43292;

	class Task_ContingentProperties : public ::System::Object
	{
	public:
		::System::Collections::Generic::LowLevelListWithIList_1<::System::Threading::Tasks::Task*>* m_exceptionalChildren; // 0x10
		::System::Threading::ExecutionContext* m_capturedContext; // 0x18
		::System::Threading::Tasks::TaskExceptionHolder* m_exceptionsHolder; // 0x20
		::System::Object* m_cancellationRegistration; // 0x28
		::System::Threading::ManualResetEventSlim* m_completionEvent; // 0x30
		::System::Threading::CancellationToken m_cancellationToken; // 0x38
		::System::Int32 m_internalCancellationRequested; // 0x40
		::System::Int32 m_completionCountdown; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES__CTOR_OFFSET))(this);
		}

		::System::Void SetCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_SETCOMPLETED_OFFSET))(this);
		}

		::System::Void UnregisterCancellationCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_UNREGISTERCANCELLATIONCALLBACK_OFFSET))(this);
		}
	};
}
