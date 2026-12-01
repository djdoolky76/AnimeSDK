#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Composite.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"

#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_CANEXECUTE_OFFSET UNITYSDK_OFFSET(0x212DE020)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_CURRENTCHILDINDEX_OFFSET UNITYSDK_OFFSET(0x212DDFE0)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_ONCHILDEXECUTED_OFFSET UNITYSDK_OFFSET(0x212DE090)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_ONCONDITIONALABORT_OFFSET UNITYSDK_OFFSET(0x212DE0E0)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_ONEND_OFFSET UNITYSDK_OFFSET(0x212DE130)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x212DE180)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_CANEXECUTE_OFFSET UNITYSDK_OFFSET(0x212DE210)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_CURRENTCHILDINDEX_OFFSET UNITYSDK_OFFSET(0x212DE2A0)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_ONCHILDEXECUTED_OFFSET UNITYSDK_OFFSET(0x212DE330)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_ONCONDITIONALABORT_OFFSET UNITYSDK_OFFSET(0x212DE3C0)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_ONEND_OFFSET UNITYSDK_OFFSET(0x212DE450)

namespace BehaviorDesigner::Runtime::Tasks
{
	inline static constexpr unsigned int Selector_TypeDefinitionIndex = 34445;

	class Selector : public ::BehaviorDesigner::Runtime::Tasks::Composite
	{
	public:
		::BehaviorDesigner::Runtime::Tasks::TaskStatus executionStatus; // 0x60
		::System::Int32 currentChildIndex; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR__CTOR_OFFSET))(this);
		}

		::System::Int32 CurrentChildIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_CURRENTCHILDINDEX_OFFSET))(this);
		}

		::System::Boolean CanExecute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_CANEXECUTE_OFFSET))(this);
		}

		::System::Void OnChildExecuted(::BehaviorDesigner::Runtime::Tasks::TaskStatus childStatus)
		{
			return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::TaskStatus))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_ONCHILDEXECUTED_OFFSET))(this, childStatus);
		}

		::System::Void OnConditionalAbort(::System::Int32 childIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_ONCONDITIONALABORT_OFFSET))(this, childIndex);
		}

		::System::Void OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR_ONEND_OFFSET))(this);
		}

		::System::Boolean __base_CanExecute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_CANEXECUTE_OFFSET))(this);
		}

		::System::Int32 __base_CurrentChildIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_CURRENTCHILDINDEX_OFFSET))(this);
		}

		::System::Void __base_OnChildExecuted(::BehaviorDesigner::Runtime::Tasks::TaskStatus P0)
		{
			return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::TaskStatus))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_ONCHILDEXECUTED_OFFSET))(this, P0);
		}

		::System::Void __base_OnConditionalAbort(::System::Int32 P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_ONCONDITIONALABORT_OFFSET))(this, P0);
		}

		::System::Void __base_OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SELECTOR___BASE_ONEND_OFFSET))(this);
		}
	};
}
