#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET UNITYSDK_OFFSET(0x141F9150)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_INVOKE_OFFSET UNITYSDK_OFFSET(0x141F8C60)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE__CTOR_OFFSET UNITYSDK_OFFSET(0x141F8B30)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int TaskFactory_CompleteOnInvokePromise_TypeDefinitionIndex = 42164;

	class TaskFactory_CompleteOnInvokePromise
	{
	public:
		::System::Collections::Generic::IList_1<::System::Threading::Tasks::Task*>* _tasks; // 0x50

		::System::Void _ctor(::System::Collections::Generic::IList_1<::System::Threading::Tasks::Task*>* A34ED19B7B19021A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Threading::Tasks::Task*>*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE__CTOR_OFFSET))(this, A34ED19B7B19021A);
		}

		::System::Void Invoke(::System::Threading::Tasks::Task* B4EF26E6CEF359CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_INVOKE_OFFSET))(this, B4EF26E6CEF359CC);
		}

		::System::Boolean get_InvokeMayRunArbitraryCode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET))(this);
		}
	};
}
