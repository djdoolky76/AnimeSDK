#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIInLevelVoidFrontLeftTipWidgetController; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER__CLOSETIPS_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87D270)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER__CLOSETIPS_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelVoidFrontLeftTipWidgetController__CloseTips_d__13_TypeDefinitionIndex = 86114;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13>
	struct alignas(8) UIInLevelVoidFrontLeftTipWidgetController__CloseTips_d__13
	{
		::MoleMole::UIInLevelVoidFrontLeftTipWidgetController* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::System::Action* callback; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x38

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER__CLOSETIPS_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER__CLOSETIPS_D__13_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
