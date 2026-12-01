#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/GetConditionalValueFloatTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x14CDB3C0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x14CDB520)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x14CDB6F0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x14CDB490)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_LINK_OFFSET UNITYSDK_OFFSET(0x14CDB870)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x14CDB770)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_TICK_OFFSET UNITYSDK_OFFSET(0x14CDB600)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x14CDB7F0)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_GetConditionalValueFloatTask_TypeDefinitionIndex = 88289;

	class VirtualFunctionExtensions_GetConditionalValueFloatTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::GetConditionalValueFloatTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::GetConditionalValueFloatTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::GetConditionalValueFloatTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::GetConditionalValueFloatTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::GetConditionalValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::GetConditionalValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::GetConditionalValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::GetConditionalValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void ExitState(::StateTreeGameplay::GetConditionalValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::GetConditionalValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::GetConditionalValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::GetConditionalValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::GetConditionalValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::GetConditionalValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::System::Boolean Link(::StateTreeGameplay::GetConditionalValueFloatTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::GetConditionalValueFloatTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETCONDITIONALVALUEFLOATTASK_LINK_OFFSET))(self, linker);
		}
	};
}
