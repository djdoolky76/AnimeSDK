#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/NPCCrowd/AI/AIActionSetStateParamConfig.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd::Animation { class NPCUnionAnimatorManager; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NPCCROWD_ANIMATION_NPCUNIONANIMATORMANAGER__REGISTERSTATEPARAMINITACTIONNEXTFRAME_D__31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x78BF40)
#define NPCCROWD_ANIMATION_NPCUNIONANIMATORMANAGER__REGISTERSTATEPARAMINITACTIONNEXTFRAME_D__31_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCUnionAnimatorManager__RegisterStateParamInitActionNextFrame_d__31_TypeDefinitionIndex = 57814;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31>
	struct alignas(8) NPCUnionAnimatorManager__RegisterStateParamInitActionNextFrame_d__31
	{
		::NPCCrowd::AI::AIActionSetStateParamConfig actionConfig; // 0x10
		::NPCCrowd::Animation::NPCUnionAnimatorManager* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x30
		::System::Int32 _CheckCnt_5__2; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::UInt32 entityId; // 0x40
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x44

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCUNIONANIMATORMANAGER__REGISTERSTATEPARAMINITACTIONNEXTFRAME_D__31_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCUNIONANIMATORMANAGER__REGISTERSTATEPARAMINITACTIONNEXTFRAME_D__31_SETSTATEMACHINE_OFFSET))(this, stateMachine);
		}
	};
}
