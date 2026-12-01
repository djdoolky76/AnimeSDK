#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/GetActorPositionTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x1D0EF070)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EEDB0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EEEF0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1D0EED20)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_LINK_OFFSET UNITYSDK_OFFSET(0x1D0EF0E0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1D0EEF70)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_TICK_OFFSET UNITYSDK_OFFSET(0x1D0EEE50)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1D0EEFF0)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_GetActorPositionTask_TypeDefinitionIndex = 63945;

	class VirtualFunctionExtensions_GetActorPositionTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::GetActorPositionTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::GetActorPositionTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::GetActorPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::GetActorPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::GetActorPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::GetActorPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void ExitState(::StateTreeGameplay::GetActorPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::GetActorPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::GetActorPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::GetActorPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::GetActorPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::GetActorPositionTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::GetActorPositionTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::GetActorPositionTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::System::Boolean Link(::StateTreeGameplay::GetActorPositionTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::GetActorPositionTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_GETACTORPOSITIONTASK_LINK_OFFSET))(self, linker);
		}
	};
}
