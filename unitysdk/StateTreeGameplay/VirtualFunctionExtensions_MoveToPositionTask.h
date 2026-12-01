#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/MoveToPositionTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x1D0EF140)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EF270)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EF310)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1D0EF1E0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_LINK_OFFSET UNITYSDK_OFFSET(0x1D0EF550)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1D0EF450)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_TICK_OFFSET UNITYSDK_OFFSET(0x1D0EF3B0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1D0EF4D0)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_MoveToPositionTask_TypeDefinitionIndex = 60947;

	class VirtualFunctionExtensions_MoveToPositionTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::MoveToPositionTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::MoveToPositionTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::MoveToPositionTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::MoveToPositionTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::MoveToPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::MoveToPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void ExitState(::StateTreeGameplay::MoveToPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::MoveToPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::MoveToPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::MoveToPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::MoveToPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::MoveToPositionTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::MoveToPositionTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::MoveToPositionTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::System::Boolean Link(::StateTreeGameplay::MoveToPositionTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::MoveToPositionTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_MOVETOPOSITIONTASK_LINK_OFFSET))(self, linker);
		}
	};
}
