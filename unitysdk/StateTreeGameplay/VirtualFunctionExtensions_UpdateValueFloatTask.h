#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/UpdateValueFloatTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x1D0EFDB0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EFEE0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EFF80)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1D0EFE50)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_LINK_OFFSET UNITYSDK_OFFSET(0x1D0F01C0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1D0F00C0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_TICK_OFFSET UNITYSDK_OFFSET(0x1D0F0020)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1D0F0140)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_UpdateValueFloatTask_TypeDefinitionIndex = 63937;

	class VirtualFunctionExtensions_UpdateValueFloatTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::UpdateValueFloatTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::UpdateValueFloatTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::UpdateValueFloatTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::UpdateValueFloatTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::UpdateValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::UpdateValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void ExitState(::StateTreeGameplay::UpdateValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::UpdateValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::UpdateValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::UpdateValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::UpdateValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::UpdateValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::UpdateValueFloatTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::UpdateValueFloatTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::System::Boolean Link(::StateTreeGameplay::UpdateValueFloatTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::UpdateValueFloatTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_UPDATEVALUEFLOATTASK_LINK_OFFSET))(self, linker);
		}
	};
}
