#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIInLevelSwitchBtnPanelLeftChildWindowController; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER__INITSWITCHAVATARCOMPONENT_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88E5A0)
#define MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER__INITSWITCHAVATARCOMPONENT_D__24_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelSwitchBtnPanelLeftChildWindowController__InitSwitchAvatarComponent_d__24_TypeDefinitionIndex = 77976;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24>
	struct alignas(8) UIInLevelSwitchBtnPanelLeftChildWindowController__InitSwitchAvatarComponent_d__24
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::MoleMole::UIInLevelSwitchBtnPanelLeftChildWindowController* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x28
		::System::Int32 __1__state; // 0x30

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER__INITSWITCHAVATARCOMPONENT_D__24_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER__INITSWITCHAVATARCOMPONENT_D__24_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
