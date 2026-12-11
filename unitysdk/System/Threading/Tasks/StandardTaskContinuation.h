#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/TaskContinuation.h"
#include "unitysdk/System/Threading/Tasks/TaskContinuationOptions.h"

namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { class TaskScheduler; }

#define SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_RUN_OFFSET UNITYSDK_OFFSET(0x1432C380)
#define SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1432C550)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int StandardTaskContinuation_TypeDefinitionIndex = 43027;

	class StandardTaskContinuation : public ::System::Threading::Tasks::TaskContinuation
	{
	public:
		::System::Threading::Tasks::Task* m_task; // 0x10
		::System::Threading::Tasks::TaskScheduler* m_taskScheduler; // 0x18
		::System::Threading::Tasks::TaskContinuationOptions m_options; // 0x20

		::System::Void _ctor(::System::Threading::Tasks::Task* E97321418604C9E7, ::System::Threading::Tasks::TaskContinuationOptions ACC27FDF5E202582, ::System::Threading::Tasks::TaskScheduler* E9119E33DEB596EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION__CTOR_OFFSET))(this, E97321418604C9E7, ACC27FDF5E202582, E9119E33DEB596EA);
		}

		::System::Void Run(::System::Threading::Tasks::Task* ACDE9FF421651F00, ::System::Boolean F029D9E889DA94FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_RUN_OFFSET))(this, ACDE9FF421651F00, F029D9E889DA94FC);
		}
	};
}
