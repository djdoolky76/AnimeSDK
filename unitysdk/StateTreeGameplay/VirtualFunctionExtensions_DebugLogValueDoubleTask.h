#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/DebugLogValueDoubleTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x1D0EE8B0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EE9E0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EEA80)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1D0EE950)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_LINK_OFFSET UNITYSDK_OFFSET(0x1D0EECC0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1D0EEBC0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_TICK_OFFSET UNITYSDK_OFFSET(0x1D0EEB20)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1D0EEC40)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_DebugLogValueDoubleTask_TypeDefinitionIndex = 40589;

	class VirtualFunctionExtensions_DebugLogValueDoubleTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::DebugLogValueDoubleTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::DebugLogValueDoubleTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::DebugLogValueDoubleTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::DebugLogValueDoubleTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::DebugLogValueDoubleTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::DebugLogValueDoubleTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void ExitState(::StateTreeGameplay::DebugLogValueDoubleTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::DebugLogValueDoubleTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::DebugLogValueDoubleTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::DebugLogValueDoubleTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::DebugLogValueDoubleTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::DebugLogValueDoubleTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::DebugLogValueDoubleTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::DebugLogValueDoubleTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::System::Boolean Link(::StateTreeGameplay::DebugLogValueDoubleTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::DebugLogValueDoubleTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DEBUGLOGVALUEDOUBLETASK_LINK_OFFSET))(self, linker);
		}
	};
}
