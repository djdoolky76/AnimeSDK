#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/StateTreeCore/StateTreeActiveStates.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionResult.h"
#include "unitysdk/StateTreeGameplay/AddValueFloatOverTimeTask.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTreeLinker; }
namespace UnrealTypes { class Struct; }

#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_COMPILE_OFFSET UNITYSDK_OFFSET(0x1D0EE420)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EE550)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_EXITSTATE_OFFSET UNITYSDK_OFFSET(0x1D0EE6D0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1D0EE4C0)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_LINK_OFFSET UNITYSDK_OFFSET(0x1D0EE850)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_STATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1D0EE750)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_TICK_OFFSET UNITYSDK_OFFSET(0x1D0EE640)
#define STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_TRIGGERTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1D0EE7D0)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualFunctionExtensions_AddValueFloatOverTimeTask_TypeDefinitionIndex = 88879;

	class VirtualFunctionExtensions_AddValueFloatOverTimeTask : public ::System::Object
	{
	public:
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::AddValueFloatOverTimeTask& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_COMPILE_OFFSET))(self, instanceDataView);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::AddValueFloatOverTimeTask& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_GETINSTANCEDATATYPE_OFFSET))(self);
		}

		static ::StateTreeCore::StateTreeRunStatus EnterState(::StateTreeGameplay::AddValueFloatOverTimeTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_ENTERSTATE_OFFSET))(self, context, transition);
		}

		static ::StateTreeCore::StateTreeRunStatus Tick(::StateTreeGameplay::AddValueFloatOverTimeTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::System::Single deltaTime)
		{
			return ((::StateTreeCore::StateTreeRunStatus(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&, ::StateTreeCore::StateTreeExecutionContext&, ::System::Single))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_TICK_OFFSET))(self, context, deltaTime);
		}

		static ::System::Void ExitState(::StateTreeGameplay::AddValueFloatOverTimeTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeTransitionResult& transition)
		{
			return ((::System::Void(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeTransitionResult&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_EXITSTATE_OFFSET))(self, context, transition);
		}

		static ::System::Void StateCompleted(::StateTreeGameplay::AddValueFloatOverTimeTask& self, ::StateTreeCore::StateTreeExecutionContext& context, ::StateTreeCore::StateTreeRunStatus completionStatus, ::StateTreeCore::StateTreeActiveStates& completedActiveStates)
		{
			return ((::System::Void(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&, ::StateTreeCore::StateTreeExecutionContext&, ::StateTreeCore::StateTreeRunStatus, ::StateTreeCore::StateTreeActiveStates&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_STATECOMPLETED_OFFSET))(self, context, completionStatus, completedActiveStates);
		}

		static ::System::Void TriggerTransitions(::StateTreeGameplay::AddValueFloatOverTimeTask& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Void(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_TRIGGERTRANSITIONS_OFFSET))(self, context);
		}

		static ::System::Boolean Link(::StateTreeGameplay::AddValueFloatOverTimeTask& self, ::StateTreeCore::StateTreeLinker*& linker)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::AddValueFloatOverTimeTask&, ::StateTreeCore::StateTreeLinker*&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALFUNCTIONEXTENSIONS_ADDVALUEFLOATOVERTIMETASK_LINK_OFFSET))(self, linker);
		}
	};
}
