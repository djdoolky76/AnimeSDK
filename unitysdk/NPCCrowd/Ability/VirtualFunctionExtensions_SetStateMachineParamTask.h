#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/NPCCrowd/Ability/SetStateMachineParamTask.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x15251220)
#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x15250EF0)
#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x15251070)
#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x15250E60)
#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_LINK_OFFSET UNITYSDK_OFFSET(0x15250DF0)
#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x15250F90)
#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_TICK_OFFSET UNITYSDK_OFFSET(0x15251100)
#define NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x15251190)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int VirtualFunctionExtensions_SetStateMachineParamTask_TypeDefinitionIndex = 71734;

	class VirtualFunctionExtensions_SetStateMachineParamTask : public ::System::Object
	{
	public:
		static ::System::Boolean Link(::NPCCrowd::Ability::SetStateMachineParamTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::SetStateMachineParamTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_LINK_OFFSET))(self, linker);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::NPCCrowd::Ability::SetStateMachineParamTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::NPCCrowd::Ability::SetStateMachineParamTask&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::NPCCrowd::Ability::SetStateMachineParamTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::NPCCrowd::Ability::SetStateMachineParamTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void StateCompleted(::NPCCrowd::Ability::SetStateMachineParamTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::SetStateMachineParamTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void ExitState(::NPCCrowd::Ability::SetStateMachineParamTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::SetStateMachineParamTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::NPCCrowd::Ability::SetStateMachineParamTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::NPCCrowd::Ability::SetStateMachineParamTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void TriggerTransitions(::NPCCrowd::Ability::SetStateMachineParamTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::SetStateMachineParamTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::UnrealTypes::DataValidationResult Compile(::NPCCrowd::Ability::SetStateMachineParamTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::NPCCrowd::Ability::SetStateMachineParamTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALFUNCTIONEXTENSIONS_SETSTATEMACHINEPARAMTASK_COMPILE_OFFSET))(self, instanceDataView);
		}
	};
}
