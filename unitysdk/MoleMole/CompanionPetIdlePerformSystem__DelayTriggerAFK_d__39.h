#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class CompanionPetIdlePerformSystem; }
namespace MoleMole::Battle { class Entity; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__DELAYTRIGGERAFK_D__39_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x889780)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__DELAYTRIGGERAFK_D__39_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int CompanionPetIdlePerformSystem__DelayTriggerAFK_d__39_TypeDefinitionIndex = 47458;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39>
	struct alignas(8) CompanionPetIdlePerformSystem__DelayTriggerAFK_d__39
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::MoleMole::Battle::Entity* localAvatar; // 0x20
		::MoleMole::CompanionPetIdlePerformSystem* __4__this; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__DELAYTRIGGERAFK_D__39_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__DELAYTRIGGERAFK_D__39_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
