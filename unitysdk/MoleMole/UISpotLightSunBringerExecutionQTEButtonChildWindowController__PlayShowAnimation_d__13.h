#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UISpotLightSunBringerExecutionQTEButtonChildWindowController; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_UISPOTLIGHTSUNBRINGEREXECUTIONQTEBUTTONCHILDWINDOWCONTROLLER__PLAYSHOWANIMATION_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84B720)
#define MOLEMOLE_UISPOTLIGHTSUNBRINGEREXECUTIONQTEBUTTONCHILDWINDOWCONTROLLER__PLAYSHOWANIMATION_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UISpotLightSunBringerExecutionQTEButtonChildWindowController__PlayShowAnimation_d__13_TypeDefinitionIndex = 87475;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13>
	struct alignas(8) UISpotLightSunBringerExecutionQTEButtonChildWindowController__PlayShowAnimation_d__13
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x10
		::MoleMole::UISpotLightSunBringerExecutionQTEButtonChildWindowController* __4__this; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::System::Int32 __1__state; // 0x30

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISPOTLIGHTSUNBRINGEREXECUTIONQTEBUTTONCHILDWINDOWCONTROLLER__PLAYSHOWANIMATION_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISPOTLIGHTSUNBRINGEREXECUTIONQTEBUTTONCHILDWINDOWCONTROLLER__PLAYSHOWANIMATION_D__13_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
