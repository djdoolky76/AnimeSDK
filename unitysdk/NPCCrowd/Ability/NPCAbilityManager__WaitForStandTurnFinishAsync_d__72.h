#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd::Ability { class NPCAbilityManager; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NPCCROWD_ABILITY_NPCABILITYMANAGER__WAITFORSTANDTURNFINISHASYNC_D__72_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7116F0)
#define NPCCROWD_ABILITY_NPCABILITYMANAGER__WAITFORSTANDTURNFINISHASYNC_D__72_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int NPCAbilityManager__WaitForStandTurnFinishAsync_d__72_TypeDefinitionIndex = 60827;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46, typename T47, typename T48, typename T49, typename T50, typename T51, typename T52, typename T53, typename T54, typename T55, typename T56, typename T57, typename T58, typename T59, typename T60, typename T61, typename T62, typename T63, typename T64, typename T65, typename T66, typename T67, typename T68, typename T69, typename T70, typename T71, typename T72>
	struct alignas(8) NPCAbilityManager__WaitForStandTurnFinishAsync_d__72
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x20
		::NPCCrowd::Ability::NPCAbilityManager* __4__this; // 0x28
		::System::Action_1<::System::Boolean>* callbackWithResult; // 0x30
		::System::Single angle; // 0x38
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__2; // 0x3C
		::System::UInt32 entityId; // 0x40
		::System::Int32 __1__state; // 0x44

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER__WAITFORSTANDTURNFINISHASYNC_D__72_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYMANAGER__WAITFORSTANDTURNFINISHASYNC_D__72_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
