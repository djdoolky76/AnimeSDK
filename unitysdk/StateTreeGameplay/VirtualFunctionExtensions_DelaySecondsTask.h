#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/DelaySecondsTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x2083E4A0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x2083E5C0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x2083E770)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x2083E540)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_LINK_OFFSET UNITYSDK_OFFSET(0x2083E8F0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x2083E7F0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_TICK_OFFSET UNITYSDK_OFFSET(0x2083E690)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x2083E870)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_DelaySecondsTask_TypeDefinitionIndex = 79131;

	class VirtualFunctionExtensions_DelaySecondsTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::DelaySecondsTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::DelaySecondsTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::DelaySecondsTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::DelaySecondsTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::DelaySecondsTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::DelaySecondsTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::DelaySecondsTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::DelaySecondsTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void ExitState(::StateTreeGameplay::DelaySecondsTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::DelaySecondsTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::DelaySecondsTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::DelaySecondsTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::DelaySecondsTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::DelaySecondsTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::System::Boolean Link(::StateTreeGameplay::DelaySecondsTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::DelaySecondsTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_DELAYSECONDSTASK_LINK_OFFSET))(self, linker);
		}
	};
}
