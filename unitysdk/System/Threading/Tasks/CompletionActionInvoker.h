#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class ThreadAbortException; }
namespace System::Threading::Tasks { class ITaskCompletionAction; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x1433AD50)
#define SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x1433ACA0)
#define SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1433AD60)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int CompletionActionInvoker_TypeDefinitionIndex = 43043;

	class CompletionActionInvoker : public ::System::Object
	{
	public:
		::System::Threading::Tasks::Task* m_completingTask; // 0x10
		::System::Threading::Tasks::ITaskCompletionAction* m_action; // 0x18

		::System::Void _ctor(::System::Threading::Tasks::ITaskCompletionAction* B68FE63E3C4511BA, ::System::Threading::Tasks::Task* B4EF26E6CEF359CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::ITaskCompletionAction*, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER__CTOR_OFFSET))(this, B68FE63E3C4511BA, B4EF26E6CEF359CC);
		}

		::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET))(this);
		}

		::System::Void MarkAborted(::System::Threading::ThreadAbortException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::ThreadAbortException*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_MARKABORTED_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
