#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/CompareValueFloatTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x1FFA5050)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x1FFA51B0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x1FFA52D0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1FFA5120)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_LINK_OFFSET UNITYSDK_OFFSET(0x1FFA5450)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1FFA5350)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_TICK_OFFSET UNITYSDK_OFFSET(0x1FFA5240)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1FFA53D0)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_CompareValueFloatTask_TypeDefinitionIndex = 43078;

	class VirtualFunctionExtensions_CompareValueFloatTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::CompareValueFloatTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::CompareValueFloatTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::CompareValueFloatTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::CompareValueFloatTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::CompareValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::CompareValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::CompareValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::CompareValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void ExitState(::StateTreeGameplay::CompareValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::CompareValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::CompareValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::CompareValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::CompareValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::CompareValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::System::Boolean Link(::StateTreeGameplay::CompareValueFloatTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::CompareValueFloatTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_COMPAREVALUEFLOATTASK_LINK_OFFSET))(self, linker);
		}
	};
}
