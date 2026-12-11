#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/InternalTaskOptions.h"
#include "unitysdk/System/Threading/Tasks/Task.h"
#include "unitysdk/System/Threading/Tasks/TaskCreationOptions.h"

namespace System { class Delegate; }
namespace System { class Object; }

#define SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_INNERINVOKE_OFFSET UNITYSDK_OFFSET(0x143D1F40)
#define SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x143A8FD0)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ContinuationTaskFromTask_TypeDefinitionIndex = 43466;

	class ContinuationTaskFromTask : public ::System::Threading::Tasks::Task
	{
	public:
		::System::Threading::Tasks::Task* m_antecedent; // 0x48

		::System::Void _ctor(::System::Threading::Tasks::Task* F901281117A865C2, ::System::Delegate* B68FE63E3C4511BA, ::System::Object* E4A1E691C4AF0F81, ::System::Threading::Tasks::TaskCreationOptions EA81BB9BF578F8AD, ::System::Threading::Tasks::InternalTaskOptions A1FD7E98523E7CD4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::Delegate*, ::System::Object*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK__CTOR_OFFSET))(this, F901281117A865C2, B68FE63E3C4511BA, E4A1E691C4AF0F81, EA81BB9BF578F8AD, A1FD7E98523E7CD4);
		}

		::System::Void InnerInvoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_INNERINVOKE_OFFSET))(this);
		}
	};
}
