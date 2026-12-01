#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Action.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"

namespace BehaviorDesigner::Runtime { class Behavior; }
namespace BehaviorDesigner::Runtime { class ExternalBehavior; }
namespace BehaviorDesigner::Runtime { class SharedNamedVariable; }
namespace System { class String; }

#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_ONRESET_OFFSET UNITYSDK_OFFSET(0x20D00AC0)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_ONSTART_OFFSET UNITYSDK_OFFSET(0x20D00890)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x20D008F0)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_SETLINKSUBBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x20D00840)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x20D00B20)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE___BASE_ONRESET_OFFSET UNITYSDK_OFFSET(0x20D00BB0)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE___BASE_ONSTART_OFFSET UNITYSDK_OFFSET(0x20D00C40)
#define BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x20D00CD0)

namespace BehaviorDesigner::Runtime::Tasks
{
	inline static constexpr unsigned int SubTreeBehaviorReference_TypeDefinitionIndex = 34467;

	class SubTreeBehaviorReference : public ::BehaviorDesigner::Runtime::Tasks::Action
	{
	public:
		::System::String* SubTreeName; // 0x58
		::BehaviorDesigner::Runtime::Behavior* linkedSubBehavior; // 0x60
		::Il2CppArray<::BehaviorDesigner::Runtime::SharedNamedVariable*>* variables; // 0x68
		::BehaviorDesigner::Runtime::ExternalBehavior* externalBehavior; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE__CTOR_OFFSET))(this);
		}

		::System::Void SetLinkSubBehavior(::BehaviorDesigner::Runtime::Behavior* behavior)
		{
			return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Behavior*))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_SETLINKSUBBEHAVIOR_OFFSET))(this, behavior);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_ONSTART_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE_ONRESET_OFFSET))(this);
		}

		::System::Void __base_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE___BASE_ONRESET_OFFSET))(this);
		}

		::System::Void __base_OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE___BASE_ONSTART_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_TASKS_SUBTREEBEHAVIORREFERENCE___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
